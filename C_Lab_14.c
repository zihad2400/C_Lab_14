// Roll: 5103
// Name: MD MY ZIHAD
// Lab No: 14
// Experiment Name: Linear Search Algorithm

#include <stdio.h> // Input ও Output function ব্যবহারের জন্য

int main()
{
    // arr = array
    // n = element সংখ্যা
    // key = যে element খুঁজব
    // i = loop variable
    // found = element পাওয়া গেছে কিনা তা নির্দেশ করবে
    int arr[100], n, key, i, found = 0;

    // Array-তে কয়টি element থাকবে তা input নেওয়া
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Array-এর element গুলো input নেওয়া
    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // যে element খুঁজতে হবে তা input নেওয়া
    printf("Enter element to search: ");
    scanf("%d", &key);

    // Linear Search শুরু
    for (i = 0; i < n; i++)
    {
        // যদি key এর সাথে array-এর element মিলে যায়
        if (arr[i] == key)
        {
            // Position দেখানো হচ্ছে
            printf("Element found at position %d", i + 1);

            // found এর মান 1 করা হচ্ছে
            found = 1;

            // Element পাওয়া গেছে তাই loop বন্ধ
            break;
        }
    }

    // যদি element না পাওয়া যায়
    if (found == 0)
    {
        printf("Element not found");
    }

    // Program সফলভাবে শেষ হয়েছে
    return 0;
}