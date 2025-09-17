#include <iostream>
using namespace std;

int main() {
    int hunger=5;
    cout << "You have a pet rock 🪨" << endl;
    for(int i=0;i<3;i++) {
        cout << "Feed it? (1=yes,0=no): ";
        int choice; cin>>choice;
        if(choice==1) hunger--;
        else hunger++;
    }
    if(hunger<=3) cout << "Your rock is happy! 😎" << endl;
    else cout << "Your rock is sad... 😢" << endl;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int hunger=5;
    cout << "You have a pet rock 🪨" << endl;
    for(int i=0;i<3;i++) {
        cout << "Feed it? (1=yes,0=no): ";
        int choice; cin>>choice;
        if(choice==1) hunger--;
        else hunger++;
    }
    if(hunger<=3) cout << "Your rock is happy! 😎" << endl;
    else cout << "Your rock is sad... 😢" << endl;
    return 0;
}
