1.Traversal (Displaying Array Elements)
#include <iostream>
using namespace std;

int main() {
    int a[5] = {10, 20, 30, 40, 50};

    for(int i = 0; i < 5; i++) {
        cout << a[i] << " ";
    }
    return 0;
}

2.Insertion
#include <iostream>
using namespace std;

int main() {
    int a[10] = {10, 20, 30};
    int n = 3;
    int x = 40;

    a[n] = x;
    n++;

    for(int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    return 0;
}

3. Deletion
#include <iostream>
using namespace std;

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int pos = 2;

    for(int i = pos; i < 4; i++) {
        a[i] = a[i + 1];
    }

    for(int i = 0; i < 4; i++) {
        cout << a[i] << " ";
    }
    return 0;
}

4.Searching
#include <iostream>
using namespace std;

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int key = 30;

    for(int i = 0; i < 5; i++) {
        if(a[i] == key) {
            cout << "Element found at index " << i;
            break;
        }
    }
    return 0;
}
 
5. Updating
#include <iostream>
using namespace std;

int main() {
    int a[5] = {10, 20, 30, 40, 50};

    a[2] = 100;  // update

    for(int i = 0; i < 5; i++) {
        cout << a[i] << " ";
    }
    return 0;
}