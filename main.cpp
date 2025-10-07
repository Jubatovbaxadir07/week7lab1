#include <iostream>

using namespace std;
//Problem 8
// int pizza (int a) {
//     return a*10;
// }
// int burger (int a) {
//     return a*6;
// }
// int chicken (int a) {
//     return a*12;
// }
// int soda (int a) {
//     return a*1;
// }
// int main() {
//     int menu;
//     int sum = 0;
//     cout << "Hello Customer \n There is menu: \n 1.Pizza 10$ \n 2.Burger 6$ \n 3.Chicken 12$ \n 4.Any soda 1$ \n For purchasing write the number of dishes and if u have done write 0 to quit" << endl;
//     while (true) {
//         cout << "Please enter your menu number or 0 to quit:";
//         cin >> menu;
//         if (menu == 0) {
//             break;
//         }
//         cout << endl << "Quantity of dishes:" << endl;
//         int q;
//         cin >> q;
//         if (menu == 1) {
//             sum += pizza(q);
//         }
//         else if (menu == 2) {
//             sum += burger(q);
//         }
//         else if (menu == 3) {
//             sum += chicken(q);
//         }
//         else if (menu == 4) {
//             sum += soda(q);
//         }
//         else if (menu >= 5) {
//             cout << endl << "Please enter a number from 1 till 4:" << endl;
//         }
//     }
//     cout << "Total Bill: $" << sum << endl;
// }

//Problem 7

// int fee1 (int a) {
//     return (a-2)*2;
// }
// int fee2 (int a) {
//     return (a-5)*5+6;
// }
// int main() {
//     int hours;
//     cout<<"Enter hours: ";
//     cin>>hours;
//     cout << endl;
//     if (hours>= 0 && hours<=2) {
//         cout<<"No Fee for parking";
//     }
//     else if (hours <= 5 && hours >= 3) {
//         cout<< "Fee: $" << fee1(hours);
//     }
//     else if (hours >= 6) {
//         cout << "Fee: $4" << fee2(hours);
//     }
//     else {
//         cout<< "Enter positive number";
//     }
// }

//Problem 6
// void askmov (char mov, int q, int &bill) {
//     cout << "Please enter your movie (A, B, C): ";
//     cin >> mov;
//     cout << "How many tickets?: ";
//     cin >> q;
//     if (mov == 'A') {
//         bill += q*8;
//     }
//     else if (mov == 'B') {
//         bill += q*10;
//     }
//     else if (mov == 'C') {
//         bill += q*12;
//     }
// }
// int main() {
//     char mov;
//     int bill=0;
//     int q;
//     cout << "1.Movie A $8 \n2.Movie B $10 \n3.Movie C $12" << endl;
//     askmov(mov,q,bill);
//     while (true) {
//         cout << "Do u want something else?(Enter 1-Yes 0-No)" << endl;
//         int yn;
//         cin >> yn;
//         if (yn == 1) {
//             askmov(mov,q,bill);
//         }
//         else if (yn == 0) {
//         break;
//         }
//         else {
//             cout << "You entered an invalid choice" << endl;
//         }
//     }
//     cout << "Total cost: $" << bill << endl;
// }

//Problem 9 password
// int main() {
//     int up = 0;
//     int down = 0;
//     int digit = 0;
//     int spec = 0;
//     string password; cin>> password;
//     int len = password.size();
//     for (int i = 0; i < len; i++) {
//         char temp = password[i];
//         if ('a'<=temp && temp<='z') {
//             down = 1;
//         }
//         else if ('A'<=temp && temp<='Z') {
//             up = 1;
//         }
//         else if ('0'<=temp && temp<='9') {
//             digit = 1;
//         }
//         else {
//             spec = 1;
//         }
//     }
//     if (up == 1 && down == 1 && digit == 1 && spec == 1) {
//         cout << "Password: " << password << " is strong" << endl;
//     }
//     else if (up == 0 || down == 0 || digit == 0 || spec == 0) {
//         cout << "Password: " << password << " is weak";
//     }
// }