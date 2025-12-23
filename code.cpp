#include <bits/stdc++.h>
using namespace std;

char front[2][2], back[2][2], top[2][2], bottom[2][2], leftf[2][2], rightf[2][2];

void init() {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            front[i][j]  = 'R';
            back[i][j]   = 'G';
            top[i][j]    = 'W';
            bottom[i][j] = 'Y';
            leftf[i][j]  = 'O';
            rightf[i][j] = 'B';
        }
    }
}

void moveU() {
    for (int i = 0; i < 2; i++) {
        char temp = front[i][1];
        front[i][1]  = bottom[i][1];
        bottom[i][1] = back[i][1];
        back[i][1]   = top[i][1];
        top[i][1]    = temp;
    }
}

void moveD() {
    for (int i = 0; i < 2; i++) {
        char temp = front[i][1];
        front[i][1]  = top[i][1];
        top[i][1]    = back[i][1];
        back[i][1]   = bottom[i][1];
        bottom[i][1] = temp;
    }
}

void moveL() {
    for (int j = 0; j < 2; j++) {
        char temp = front[1][j];
        front[1][j]  = rightf[1][j];
        rightf[1][j] = back[1][j];
        back[1][j]   = leftf[1][j];
        leftf[1][j]  = temp;
    }
}

void moveR() {
    for (int j = 0; j < 2; j++) {
        char temp = front[1][j];
        front[1][j]  = leftf[1][j];
        leftf[1][j]  = back[1][j];
        back[1][j]   = rightf[1][j];
        rightf[1][j] = temp;
    }
}

void printFace(string name, char f[2][2]) {
    cout << name << ":\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            cout << f[i][j] << " ";
        cout << endl;
    }
}

int main() {
    init();

    string op;
    cin >> op;

    for (char c : op) {
        if (c == 'U') moveU();
        else if (c == 'D') moveD();
        else if (c == 'L') moveL();
        else if (c == 'R') moveR();
    }

    printFace("Front", front);
    printFace("Back", back);
    printFace("Top", top);
    printFace("Bottom", bottom);
    printFace("Left", leftf);
    printFace("Right", rightf);

    return 0;
}
