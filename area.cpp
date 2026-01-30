#include <iostream>
using namespace std;

class shape {
    public:
    virtual void calculatearea() = 0;
    virtual void draw() = 0;
};

class circle : public shape{

    public:

    void calculatearea(){
        cout << "cricle area = 78.655" << endl;
    }
    void draw(){
        cout << "drawing circle" << endl;
    }
};

class rectangle : public shape{

    public:

    void calculatearea(){
cout << " rectangle area = 26" << endl;

}

void draw(){
cout << "drawing rectangle" << endl;

}
};

int main(){
shape* s[2];
circle c;
rectangle r;

s[0] = &c;
s[1] = &r;

for(int i = 0; i < 2; i++) {
    s[i]->calculatearea();
    s[i]->draw();
}


}