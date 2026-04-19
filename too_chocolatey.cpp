#include <iostream>
#include <algorithm>
using namespace std;
int main() {
int n;
cin >> n;
int a[100000];
for (int i = 0; i < n; i++) {
cin >> a[i];
}
sort(a, a + n);
int alex = 0, bob = 0;
bool alexTurn = true;
for (int i = n - 1; i >= 0; i--) {
if (i < n - 1 && a[i] == a[i + 1]) continue;
 if (alexTurn) {
alex += a[i];
} else {
 bob += a[i];
}
alexTurn = !alexTurn;
}
if (alex > bob) {
cout << "Alex";
} else {
cout << "Bob";
}
return 0;
}