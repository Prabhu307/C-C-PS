#include <stdio.h>
int main() {


int a[7] = {10, 20, 30, 40, 50, 60, 70};
int key, low = 0, high = 6, mid;
int found = 0;
printf("Enter element to search:");
scanf("%d", &key);
while (low <= high) {
    mid = (low + high) / 2;
    
    if (a[mid] == key) {
        found = 1;
        break;
    }

    else if (a[mid] < key) {
      low = mid + 1;
    }
      else
      

        
        
    
        {
            high = mid - 1;

        }
      



    }


if (found == 1) {

    printf("Element found at index %d", mid);
}
else {
    printf("Element not found");

}
return 0;


}
