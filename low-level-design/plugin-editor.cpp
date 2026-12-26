#include <string>
#include <vector>
#include <memory>
#include <cctype>
#include <iostream>

using namespace std;
class EditorPlugin {
public:
    virtual ~EditorPlugin() {}
    virtual string execute(const string& text) const = 0;
    virtual string name() const = 0;
};

class UpperPlugin : public EditorPlugin {
public:
    string execute(const string& text) const override {
        string out = text;
        for (int i = 0; i < out.size(); i++) {
            out[i] = toupper(out[i]); 
        }
        return out;
    }
    string name() const override { return "upper"; }
};

class TrimPlugin : public EditorPlugin {
public:
    string execute(const string& text) const override {
        size_t start = text.find_first_not_of(' ');
        if (start == string::npos) {
            return "";
        }
        size_t end = text.find_last_not_of(' ');
        return text.substr(start, end - start + 1);
    }
    string name() const override { return "trim"; }
};

class ExclaimPlugin : public EditorPlugin {
public:
    string execute(const string& text) const override {
        return text + "!";
    }
    string name() const override { return "exclaim"; }
};

class PluginEditor {
private:
    vector<unique_ptr<EditorPlugin>> plugins;

    static unique_ptr<EditorPlugin> create(const string& name) {
        vector<unique_ptr<EditorPlugin>> available;
        available.push_back(make_unique<UpperPlugin>());
        available.push_back(make_unique<TrimPlugin>());
        available.push_back(make_unique<ExclaimPlugin>());
        for (auto& plugin : available) {
            if (plugin->name() == name) {
                return move(plugin);
            }
        }
        return nullptr;
    }

public:
    PluginEditor() {}

    bool install(string name) {
        unique_ptr<EditorPlugin> plugin = create(name);
        if (plugin == nullptr) {
            return false;
        }
        for (const auto& p : plugins) {
            if (p->name() == name) {
                return false;
            }
        }
        plugins.push_back(move(plugin));
        return true;
    }

    vector<string> installed() {
        vector<string> out;
        for (const auto& p : plugins) {
            out.push_back(p->name());
        }
        return out;
    }

    int pluginCount() {
        return plugins.size();
    }

    string run(string text) {
        string out = text;
        for (const auto& p : plugins) {
            out = p->execute(out);
        }
        return out;
    }
};
