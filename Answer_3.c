/*Write a program using nested switch to select a device: (1=Phone, 2=Laptop). Inside
each, choose brand (Phone: 1=Samsung, 2=Apple; Laptop: 1=Dell, 2=HP).*/


#include <stdio.h>

int main (){

    int device, brand;

    printf("Select your device by entering a number:\n    1 for Phone\n    2 for Laptop\n");
    scanf(" %d", &device);


    switch (device)
    {
    case 1:
        printf("Select your brand:\n    Enter 1 for Samsung\n    Enter 2 for Apple\n");
        scanf(" %d", &brand);
        switch (brand)
        {
        case 1:
            printf("You have choosen a Samsung phone");
            break;
        case 2:
            printf("You have choosen an Apple phone");
            break;
        default:
            printf("No phone brand selected");
            break;
        }
        break;
    case 2:
        printf("Select your brand:\n    Enter 1 for Dell\n    Enter 2 for HP\n");
        scanf(" %d", &brand);
        switch (brand)
        {
        case 1:
            printf("You have choosen a Dell laptop");
            break;
        case 2:
            printf("You have choosen a HP laptop");
            break;
        default:
            printf("No laptop brand selected");
            break;
        }
        break;
    
    default:
        printf("No device selected");
        break;
    }

    // if (device == 1) {
    //    printf("Select your brand:\n    Enter 1 for Samsung\n    Enter 2 for Apple\n");
    //    scanf(" %d", &brand);
    // }else if (device == 2){
    //     printf("Select your brand:\n    Enter 1 for Dell\n    Enter 2 for HP\n");
    //     scanf(" %d", &brand);
    // }else
    // {
    //     printf("No device selected");
    // }
    

    return 0;
}