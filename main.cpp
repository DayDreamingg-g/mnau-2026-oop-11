#include <iostream>
#include <string>

struct Engine {
    double volume;
    int power;
    std::string serial;
};

class Car {
    std::string plate, brand, color;
    Engine engine;
public:
    Car(std::string p, std::string b, std::string c, Engine e)
        : plate(p), brand(b), color(c), engine(e) {}
    ~Car() = default;
    void setBrand(std::string value) { brand = value; }
    void setPlate(std::string value) { plate = value; }
    void setSerial(std::string value) { engine.serial = value; }
    std::string getBrand() const { return brand; }
    std::string getPlate() const { return plate; }
    std::string getSerial() const { return engine.serial; }
    std::string getColor() const { return color; }
    Engine getEngine() const { return engine; }
    void print() const {
        std::cout << brand << ' ' << plate << ' ' << color << ' '
                  << engine.volume << ' ' << engine.power << ' ' << engine.serial;
    }
};

int main() {
    Car car("BE1000", "Seat", "blue", {1.6, 105, "M10"});
    car.setBrand("Skoda");
    car.setPlate("BE2000");
    car.setSerial("M11");
    car.print();
    std::cout << '\n' << car.getBrand() << ' ' << car.getPlate() << ' ' << car.getSerial();
}
