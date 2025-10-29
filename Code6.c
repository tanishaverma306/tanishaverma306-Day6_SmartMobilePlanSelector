#include <stdio.h>

int main() {
    int monthly_data_used, student_status, corporate_status;
    float total_bill;
    int data_limit, base_cost, extra_data_cost;

    printf("Enter monthly data used (in GB): ");
    scanf("%d", &monthly_data_used);

    printf("Are you a student? (1 for Yes / 0 for No): ");
    scanf("%d", &student_status);

    printf("Are you a corporate user? (1 for Yes / 0 for No): ");
    scanf("%d", &corporate_status);
    
    

    if (monthly_data_used > 100) {
        printf("\nExcessive Usage-Plan Not Allowed.\n");
        return 0;
    }

    if (monthly_data_used < 30) {
        base_cost = 299;
        data_limit = 30;
        extra_data_cost = 50;
        printf("\nSelected Plan: Silver\n");
    } 
    else if (monthly_data_used <= 60) {
        base_cost = 499;
        data_limit = 60;
        extra_data_cost = 40;
        printf("\nSelected Plan: Gold\n");
    } 
    else {
        base_cost = 799;
        data_limit = 90;
        extra_data_cost = 30;
        printf("\nSelected Plan: Platinum\n");
    }

    if (monthly_data_used > data_limit)
        total_bill = base_cost + (monthly_data_used - data_limit) * extra_data_cost;
    else
        total_bill = base_cost;

    if (student_status == 1 && corporate_status == 1) {
        total_bill = total_bill - (total_bill * 0.15);  
    } 
    else if (student_status == 1) {
        total_bill = total_bill - (total_bill * 0.15);
    } 
    else if (corporate_status == 1) {
        total_bill = total_bill - (total_bill * 0.10);
    }

    printf("Bill Summary\n");
    printf("Data Used: %d GB\n", monthly_data_used);
    printf("Base Cost: ₹%d\n", base_cost);
    printf("Extra Data Cost: ₹%d/GB\n", extra_data_cost);
    printf("Data Limit: %d GB\n", data_limit);
    printf("Total Bill: ₹%.2f\n", total_bill);
    

    return 0;
}
