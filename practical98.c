
//vending machine

#include <stdio.h>

int main() {
    int n;
     scanf("%d", &n) ; 
            
    int wallet = 0;
    int stock_w = 10; 
    int stock_j = 8;  
    int stock_s = 5;  

    
    int total_revenue = 0;
    int total_units_sold = 0;
    int succ_purchases = 0;
    int fail_purchases = 0;

    for (int i = 0; i < n; i++) {
        int cmd;
        scanf("%d", &cmd);

        
        switch (cmd) {
            case 1: { 
                int amount;
                scanf("%d", &amount);
                if (amount == 10 || amount == 20 || amount == 50 || amount == 100 || amount == 200) {
                    wallet += amount;
                    printf("MONEY ADDED\n");
                } else {
                    printf("INVALID AMOUNT\n");
                }
                break;
            }
            case 2: { 
                int prod_code, qty;
                scanf("%d %d", &prod_code, &qty);

                if (prod_code < 1 || prod_code > 3) {
                    printf("INVALID PRODUCT\n");
                    fail_purchases++;
                } else if (qty <= 0) {
                    printf("INVALID QUANTITY\n");
                    fail_purchases++;
                } else {
                    int price = 0;
                    int available_stock = 0;

                
                    switch (prod_code) {
                        case 1:
                            price = 20;
                            available_stock = stock_w;
                            break;
                        case 2:
                            price = 35;
                            available_stock = stock_j;
                            break;
                        case 3:
                            price = 50;
                            available_stock = stock_s;
                            break;
                    }

                    if (qty > available_stock) {
                        printf("INSUFFICIENT STOCK\n");
                        fail_purchases++;
                    } else {
                        int total_cost = price * qty;
                        if (wallet < total_cost) {
                            printf("INSUFFICIENT BALANCE\n");
                            fail_purchases++;
                        } else {
                            wallet -= total_cost;
                            
                            
                            switch (prod_code) {
                                case 1: stock_w -= qty; break;
                                case 2: stock_j -= qty; break;
                                case 3: stock_s -= qty; break;
                            }

                            total_revenue += total_cost;
                            total_units_sold += qty;
                            succ_purchases++;
                            printf("PURCHASE SUCCESS\n");
                        }
                    }
                }
                break;
            }
            case 3: { 
                int prod_code, qty;
                scanf("%d %d", &prod_code, &qty);

                if (prod_code < 1 || prod_code > 3) {
                    printf("INVALID PRODUCT\n");
                } else if (qty <= 0) {
                    printf("INVALID QUANTITY\n");
                } else {
                    int current_stock = 0;

                    
                    switch (prod_code) {
                        case 1: current_stock = stock_w; break;
                        case 2: current_stock = stock_j; break;
                        case 3: current_stock = stock_s; break;
                    }

                    if (current_stock + qty > 20) {
                        printf("STOCK LIMIT EXCEEDED\n");
                    } else {
                        
                        switch (prod_code) {
                            case 1: stock_w += qty; break;
                            case 2: stock_j += qty; break;
                            case 3: stock_s += qty; break;
                        }
                        printf("RESTOCK SUCCESS\n");
                    }
                }
                break;
            }
            case 4: { 
                if (wallet > 0) {
                    printf("REFUND %d\n", wallet);
                    wallet = 0;
                } else {
                    printf("NO BALANCE\n");
                }
                break;
            }
            case 5: { 
                printf("BALANCE %d\n", wallet);
                printf("STOCK %d %d %d\n", stock_w, stock_j, stock_s);
                break;
            }
            default: { 
                printf("INVALID COMMAND\n");
                break;
            }
        }
    }

    
    printf("FINAL BALANCE %d\n", wallet);
    printf("TOTAL SALES %d\n", total_revenue);
    printf("UNITS SOLD %d\n", total_units_sold);
    printf("SUCCESSFUL PURCHASES %d\n", succ_purchases);
    printf("FAILED PURCHASES %d\n", fail_purchases);
    printf("FINAL STOCK %d %d %d\n", stock_w, stock_j, stock_s);

    return 0;
}
