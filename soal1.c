#include <stdio.h>

int main (void){
    int izin;
    float temp_factor=0.1;
    float input_suhu;
    unsigned int radiasi;
    int jam;

    scanf("%d %f %d %d",&izin, &input_suhu, &radiasi, &jam );

    int suhu = input_suhu *temp_factor;

    if (jam>23 && jam<0){
        printf("Masukkan jam untuk nilai 0<jam<23 : ");
        scanf("%d",&jam);
    }

    if (radiasi>=6){
        printf("TOLAK\n");
    }
    else if (suhu>=390){
        printf("KARANTINA\n");
    }

    else if (izin==1 && (jam<6 || jam>20)){
        printf("TOLAK\n");
    }

    else if (izin==1){
        printf("MASUK\n");
    }

    else if (izin==2 &&radiasi <=2 && 8<=jam<=18){
        printf("MASUK\n");
    }

    else if (izin==2){
        printf("PEMERIKSAAN\n");
    }

    else if (izin==3 && radiasi ==0 && suhu<380){
        printf("MASUK\n");
    }

    else {
        printf("TOLAK\n");
    }

    return 0;
}
