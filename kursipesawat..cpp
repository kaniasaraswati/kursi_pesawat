#include <stdio.h>

int main(){
    int kursi[10]={0};
    int pilih;

    do{
        printf("1. Ekonomi (1-5)\n2. Bisnis (6-10)\n0. Keluar\n");
        scanf("%d",&pilih);

        int start = (pilih==1)?0:5;
        int end   = (pilih==1)?5:10;

        if(pilih==1 || pilih==2){
            int found=0;
            for(int i=start;i<end;i++){
                if(kursi[i]==0){
                    kursi[i]=1;
                    printf("Dapat kursi %d\n",i+1);
                    found=1;
                    break;
                }
            }
            if(!found) printf("Kelas penuh!\n");
        }

    }while(pilih!=0);

    return 0;
}