#include<bits/stdc++.h>
#include<ctime>
#define ll long long int
using namespace std;

void transmission(ll &i, ll &N, ll &tf, ll &tt) {
    while (i <= tf) {
        int z = 0;

        for (int k = i; k < i + N && k <= tf; k++) {
            cout << "Sending Frame " << k << "..." << endl;
            tt++;
        }

        for (int k = i; k < i + N && k <= tf; k++) {
            int ack = rand() % 2; 
            if (ack == 0) {
                cout << "Timeout!! Frame Number: " << k << " Not Received" << endl;
                cout << "Retransmitting Window starting from Frame " << i << "..." << endl;
                break;
            } else {
                cout << "Acknowledgment for Frame " << k << " received." << endl;
                z++; 
            }
        }

        i = i + z;
        cout << endl;
    }
}
int main() {
    ll tf, N, tt = 0;
    srand(time(NULL)); 

    cout << "Enter the Total number of frames: ";
    cin >> tf;
    
    cout << "Enter the Window Size: ";
    cin >> N;

    ll i = 1; 
    transmission(i, N, tf, tt);
    cout << "Total number of frames which were sent and resent: " << tt << endl;
    return 0;
}

