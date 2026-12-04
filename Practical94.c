#include <stdio.h>
int main()
{
    int energy_charges, unit_consumed, total_charge;
    scanf("%d", &unit_consumed);
    if(unit_consumed <= 100){
        energy_charges = unit_consumed * 5;
    }
    else if(unit_consumed <= 200){
        energy_charges = 500 + (unit_consumed - 100) * 7;
    }
    else if(unit_consumed <= 300){
        energy_charges = 1200 + (unit_consumed - 200) * 10;
    }
    else{
        energy_charges = 2200 + (unit_consumed - 300) * 12;
    }
    total_charge = energy_charges + 50;
    printf("Energy Charge = Rs %d\n", energy_charges);
    printf("Total Bill = Rs %d", total_charge);
    return 0;
}
