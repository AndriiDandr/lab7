#include <iostream>
#include <string>
using namespace std;

class Computer {
    private:
        string brand;
        string model;
        int RAM;
        int storage;
        string CPU;
        string GPU;
    public:
        void setBrand(string brand){
            this->brand = brand;
        }
        void setModel(string model){
            this->model = model;
        }
        void setRAM(int RAM){
            this->RAM = RAM;
        }
        void setStorage(int storage){
            this->storage = storage;
        }
        void setCPU(string CPU){
            this->CPU = CPU;
        }
        void setGPU(string GPU){
            this->GPU = GPU;
        }
        void showInfo(){
            cout << "Brand:   " << brand   << endl;
            cout << "Model:   " << model   << endl;
            cout << "CPU:     " << CPU     << endl;
            cout << "GPU:     " << GPU     << endl;
            cout << "RAM:     " << RAM     << " GB" << endl;
            cout << "Storage: " << storage << " GB" << endl;
        }
};

class Builder {
    private:
        Computer *computer;
    public:
        Builder(){
            computer = new Computer;
        }
        Builder& buildBrand(string brand){
            computer->setBrand(brand);
            return *this;
        }
        Builder& buildModel(string model){
            computer->setModel(model);
            return *this;
        }
        Builder& buildRAM(int RAM){
            computer->setRAM(RAM);
            return *this;
        }
        Builder& buildStorage(int storage){
            computer->setStorage(storage);
            return *this;
        }
        Builder& buildCPU(string CPU){
            computer->setCPU(CPU);
            return *this;
        }
        Builder& buildGPU(string GPU){
            computer->setGPU(GPU);
            return *this;
        }
        Computer *build(){
            return computer;
        }
};

class Director {
    public:
        void construct_MacBook(Builder &builder){
            builder.buildBrand("Apple")
                   .buildModel("MacBook Pro 16")
                   .buildCPU("Apple M3 Pro")
                   .buildGPU("Apple M3 Pro 18-core")
                   .buildRAM(36)
                   .buildStorage(512);
        }
        void construct_DellXPS(Builder &builder){
            builder.buildBrand("Dell")
                   .buildModel("XPS 15 9530")
                   .buildCPU("Intel Core i9-13900H")
                   .buildGPU("NVIDIA GeForce RTX 4060")
                   .buildRAM(32)
                   .buildStorage(1000);
        }
};

int main(){
    Director director;

    Builder builder1;
    director.construct_MacBook(builder1);
    Computer *macbook = builder1.build();
    macbook->showInfo();

    cout << endl;

    Builder builder2;
    director.construct_DellXPS(builder2);
    Computer *dell = builder2.build();
    dell->showInfo();

    delete macbook;
    delete dell;
    return 0;
}