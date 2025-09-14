#include <iostream>
#include <deque>
using namespace std;

int main() {
 
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        deque<int> dq;

        for (int card = n; card >= 1; card--) {
            dq.push_front(card); 
            for (int k = 0; k < card; k++) {
                if (!dq.empty()) {
                    dq.push_front(dq.back());
                    dq.pop_back();
                }
            }
        }

        for (int i = 0; i < n; i++) {
            cout << dq[i] << (i + 1 == n ? '\n' : ' ');
        }
    }
    return 0;
}