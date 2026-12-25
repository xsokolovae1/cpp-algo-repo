#include<iostream>
#include<string>
using namespace std;

enum class Color{
    RED,
    GREEN,
    YELLOW,
};
static string colorName(Color c) {
    switch (c) {
        case Color::RED: return "RED";
        case Color::GREEN: return "GREEN";
        default: return "YELLOW";
    }
}

static int colorDuration(Color c){
    switch(c){
        case Color::RED: return 30;
        case Color::GREEN: return 25;
        case Color::YELLOW: return 5;
    }
    return 0;
}

static Color colorNext(Color c){
    switch(c){
        case Color::RED: return Color::GREEN;
        case Color::GREEN: return Color::YELLOW;
        default: return Color::RED;
    }
};

class TrafficLight {
private:
    Color current;

public:
    TrafficLight(string startColor) {
        string upper;
        for (char ch : startColor) upper += toupper(ch);
        if (upper == "GREEN") current = Color::GREEN;
        else if (upper == "YELLOW") current = Color::YELLOW;
        else current = Color::RED;
    }

    string getColor() {
        return colorName(current);
    }

    int getDuration() {
        return colorDuration(current);
    }

    string next() {
        current = colorNext(current);
        return colorName(current);
    }

    string describe() {
        return colorName(current) + " (" + to_string(colorDuration(current)) + "s)";
    }
};
