#include <stdio.h>
int main(){
    int n,i;
    int arr[100];
    printf("-------MENU-------\n\n");
    
    printf("1.nhap so luong phan tu va gia tri tung phan tu trong mang: \n");
    printf("2.in cac so la so chinh phuong co trong mang\n");
    printf("3.tinh va in gia tri trung binh cua cac phan tu trong mang \n");
    printf("4.them moi mot phan tu trong mang \n");
    printf("5.xoa phan tu tai mot vi tri cu the \n");
    printf("6.sap xep mang theo theo thu tu giam dan \n");
    printf("7.tim kiem va hien thi vi tri cua 1 phan tu\n");
    printf("8.in ra cac phan tu chi xuat hien 1 lan trong mang\n");
    printf("9.sap xep mang theo thu tu nguoc lai \n");
    int choice;
    scanf("%d, &choice");
    switch(choice){
        case 1:
            printf("nhap so luong phan tu (1...100");
            scanf("%d,n");
            if (n<=0 || n > 100){
                printf("nhap qua so luong cho phep");
            }else{
                for (i=0;i<n;i++){
                    printf("nhap gia tri tung phan tu cua mang a [%d]: ", i);
                    scanf("%d, arr[i]");
                }
            }
            break;
        case 2:
            if(n==0){
                printf("mang rong \n");
            }else{
                printf("cac phan tu trong mang a[%d]: ");
                for (i=0;i<n;i++){
                    printf("%d,arr[i]");
                    
                }
            }
            break;
        case 3:
            
            
            
            
            
            
        case 4:
            if(i=0){
                printf("mang rong \n");
            }else{
                for(i>0;i<n;i++){
                    int sum+=arr[i];
                }
            }
            
            float average=sum/n;
            printf("gia tri trung binh cua cac phan tu trong mang: %d, average");
            break;
    }
    
case 5:
    
    
    
case 6:
    
    
case 7:
   
    
    
    
    return 0;
}
