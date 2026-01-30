#include <iostream>
using namespace std;
class movie{

    public:
    string titel;
    string genre;
    int releasedyear;

};
int main(){

    movie movies[2];
    movies[0].titel = "boder";
    movies[0].genre = "sci-fi";
    movies[0].releasedyear = 2026;

    movies[1].titel = "one piecs";
    movies[1].genre = "mon-sun";
    movies[1].releasedyear = 2025;

    for (int i=0; i<2; i++){
cout << "\nmovie"<< i + 1 << endl;
cout << "titel:" << movies[i].titel << endl;
cout << "genre:" << movies[i].genre << endl;
cout << "releasedyear:" << movies[i].releasedyear << endl;
    }
}