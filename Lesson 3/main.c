# include <stdio.h>

void arr_sort(int nums[], int length);
int search(int nums[], int target, int length);



int main() {

    printf("SORTING AN ARRAY\n");
    int nums[10]= {2,3,6,8,0,9,7,1,5,4};
    int length = sizeof(nums) /sizeof(nums[0]);
    int target = 0;

    arr_sort(nums, length);


    printf("Enter a number you want to search: ");
    scanf("%d", &target);

    int position = search(nums, target, length);

    for (int i = 0; i < length; i++) {
                printf("%d, ", nums[i]);
            }
    
    if (position != -1) { 

        printf("\n%d was found in position: %d of the array", target, position);
    }

    else {
        printf("\n%d is not in the list", target);
    }

    return 0;
}


void arr_sort(int nums[], int length) {

    for(int i = 0; i < length; i++) {
        for (int j = 0; j < length - 1; j++) {

            if (nums[j] > nums[j+1]){

                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp; 
            }

            
        }
        

    }

}



int search(int nums[], int target, int length) {

    int min = 0;
    int max = length - 1;

    while(min <= max) {

            int mid = min + (max - min) / 2;

            if (target > nums[mid])
            {
                min = mid + 1;
            }
            else if (target < nums[mid])
            {
                max = mid - 1;
            }
            else{
                return mid;
            }


    }

    return -1;

}