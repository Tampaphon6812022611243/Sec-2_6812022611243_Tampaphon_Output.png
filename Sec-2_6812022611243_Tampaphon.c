#include <stdio.h>
#include <string.h>

int main(){
    float sum; //กำหนดตัวแปร
    int number;
    char letter[5],i[5];
    printf("***Transaction Fee Calculator***\n"); //สั่งปริ้น
    printf("Enter number of transcations (3-12): ");
     scanf("%d",&sum);
    printf("Enter Channal type for TXN 1 (O,B,A): ");
     scanf("%s",&letter);
    


    printf("Enter Channal Type for TXN 5 (O,B,A): ");//ใส่ ค่า ตัวแปร
    scanf("%s",&i);
     printf("Enter Total Transaction Value: ");
    scanf("%f",&number);
    printf("\n--- Fee Summary ---");
    printf("\nChannal type: Mixed (%s,O,A,B,%s)",letter,i);
    printf("\nTrasactions made(5): %s,O,A,B,%s",letter,i);

    int O = 15.00,B = 40.00,A = 20.00; //กำหนดตัวแปร
    if(letter == O){ //ใช้คำสั่ง เงื่อนไข
        printf("\nTotal Base Fee: %.2f THB",O*sum);
        
        if(letter == B)
        printf("\nTotal Base Fee: %.2f THB",B*sum);
        }
        else (letter == A){
        printf("\nTotal Base Fee: %.2f THB",A*sum);
        }
        



    return 0;
    
   

}
