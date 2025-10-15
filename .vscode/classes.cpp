#include<iostream>
#include<string.h>
using namespace  std;
class Dog{
    private:
    int age;
    string name;
    public:
    void bark(){
        cout<<"Barks";
    }
    void setAge(int age){
        this->age=age;
    }
    void setName(string name){
        this->name=name;
    }
    int getAge(){
        return age;
    }
    string getName(){
        return name;
    }
    friend class Human;
 
};
class Human{
    public:
        void print(const Dog& dog){
            cout<<dog.age<<" "<<dog.name;
        }
};
class Counter{
    public:
    int count;
    void inc(){
        count++;
    }
};
int main(){
    Dog dog;
    dog.setAge(10);
    dog.setName("Snoofy");
    dog.bark();
    cout<<endl;
    cout<<"Dog's age: "<< dog.getAge() << "\nDog's name: "<<dog.getName()<<endl;
    Counter c1;
    c1.inc();
    cout<<c1.count<<endl;

    return 0;


}
