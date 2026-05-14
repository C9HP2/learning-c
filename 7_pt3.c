#include <stdio.h>

struct Products { char name[20]; float price; int count; int id;};
void show_product(struct Products *product) {
  printf("Name: %s | Price: %.2f | Count: %d | ID: %d \n",
  product->name, product->price, product->count, product->id);
}
void off(struct Products *product) {
  product->price = product->price * 0.9;
}
void sell_one(struct Products *product) {product->count-=1;}
struct Products *max(struct Products class[4]) {
  struct Products *top = &class[0];
  for(int i=0;i<4;i++){
    if (top->count < class[i].count) {top = &class[i];}
  }
  return top;
}
int main() {
  int bigloop = 0;
  struct Products class[20] = {
    {"book", 40, 23, 1}, {"notbook", 25, 53, 2},
    {"pen", 6, 42, 3}, {"pencil", 2.5, 60, 4}
  };
  while (1==1) {
    for (int product_num = 0; product_num < 4; product_num++) {
      if (bigloop==0) {show_product(&class[product_num]); }
      else if (bigloop==1) {
        off(&class[product_num]); show_product(&class[product_num]);
      }
      else if (bigloop==2) {
        sell_one(&class[product_num]);
        show_product(&class[product_num]);
      }
      else if (bigloop==3) {
        struct Products *most_common = max(class);
        printf("Most common product: %s   |   count: %d\n",
        most_common->name, most_common->count);
        break;
      }
    }

    printf("==========================================\n");
    bigloop++; if (bigloop==4){break;}
  }
  return 0;
}
