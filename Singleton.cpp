#include <iostream>
#include <string>
using namespace std;

class ShoppingCart {
    private:
        string promoCode;
        bool isPaid;
        int itemCount;
        double totalPrice;
        static ShoppingCart *instance;
        ShoppingCart() = default;
    public:
        ShoppingCart(const ShoppingCart &) = delete;
        ~ShoppingCart() {
            instance = NULL;
        }
        static ShoppingCart *get_instance() {
            if(instance == NULL) {
                instance = new ShoppingCart;
            }
            return instance;
        }
        void setPromoCode(string promoCode){
            this->promoCode = promoCode;
        }
        void setIsPaid(bool isPaid){
            this->isPaid = isPaid;
        }
        void setItemCount(int itemCount){
            this->itemCount = itemCount;
        }
        void setTotalPrice(double totalPrice){
            this->totalPrice = totalPrice;
        }
        string getPromoCode(){
            return promoCode.empty() ? "none." : promoCode;
        }
        string getIsPaid(){
            return isPaid ? "yes." : "no.";
        }
        int getItemCount(){
            return itemCount;
        }
        double getTotalPrice(){
            return totalPrice;
        }
        void showInfo(){
            cout << "Items in cart: " << getItemCount()  << endl;
            cout << "Total price:   " << getTotalPrice() << "$" << endl;
            cout << "Promo code:    " << getPromoCode()  << endl;
            cout << "Paid:          " << getIsPaid()     << endl;
        }
};
ShoppingCart *ShoppingCart::instance = NULL;

int main() {
    ShoppingCart *cart1 = ShoppingCart::get_instance();
    cart1->setItemCount(3);
    cart1->setTotalPrice(59.99);
    cart1->setPromoCode("SAVE10");
    cart1->setIsPaid(false);

    cout << "=== Cart (ptr1) ===" << endl;
    cart1->showInfo();
    cout << "Address: " << cart1->get_instance() << endl;

    cout << endl;

    ShoppingCart *cart2 = ShoppingCart::get_instance();
    cart2->setItemCount(5);
    cart2->setTotalPrice(120.00);
    cart2->setPromoCode("");
    cart2->setIsPaid(true);

    cout << "=== Cart (ptr2) ===" << endl;
    cart2->showInfo();
    cout << "Address: " << cart2->get_instance() << endl;

    cout << endl;
    cout << "Same instance? " << (cart1 == cart2 ? "yes." : "no.") << endl;

    delete cart1;
    return 0;
}