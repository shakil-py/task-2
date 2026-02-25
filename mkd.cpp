#include<bits/stdc++.h>
using namespace std;
class Order{
    private:
        int Orderid;
        string CustomerName;
        double TotalAmount;
        string OrderType;
        double Discount;

    public:
        Order()
        {
            Orderid = 0;
            CustomerName = "Guest";
            TotalAmount = 0.0;
            OrderType = "Dine in";
            Discount = 0.0;
        }
        Order(int id,string cnm)
        {
            Orderid = id;
            CustomerName = cnm;
            TotalAmount = 0.0;
            OrderType = "Dine in";
            Discount = 0.0;
            Display();
        }
        Order(int id,string cnm,string odtyp)
        {
            Orderid = id;
            CustomerName = cnm;
            TotalAmount = 0.0;
            OrderType = odtyp;
            Discount = 0.0;
            Display();
        }
        Order(int id,string cnm,double tam,string odtyp,double dis)
        {
            Orderid = id;
            CustomerName = cnm;
            TotalAmount = tam;
            OrderType = odtyp;
            Discount = dis;
            Display();
        }
                 void addItem(double price) {
        cout << "-- addItem(double) called --" << endl;
        TotalAmount += price;
        cout << "total amount:" << TotalAmount << endl;
                 }

    void addItem(string itemName, double price) {
        cout << "-- addItem(string, double) called --" << endl;
        cout << "Added " << itemName << endl;
        TotalAmount += price;
    }

    void addItem(int quantity, string itemName, double unitPrice) {
        cout << "-- addItem(int, string, double) called --" << endl;
        double cost = quantity * unitPrice;
        TotalAmount += cost;
        cout << "Added " << quantity << " x " << itemName << " (Cost: " << cost << ")" << endl;
    }
    // --- Overloaded calculateFinalAmount Functions ---

    double calculateFinalAmount() {
        cout << "-- calculateFinalAmount() called --" << endl;
        return TotalAmount * (1 - Discount / 100);
    }

    double calculateFinalAmount(double taxRate) {
        cout << "-- calculateFinalAmount(tax) called --" << endl;
        double Discounted = TotalAmount * (1 - Discount / 100);
        return Discounted + (Discounted * taxRate / 100);
    }

    double calculateFinalAmount(double taxRate, double deliveryFee) {
        cout << "-- calculateFinalAmount(tax, delivery) called --" << endl;
        double Discounted = TotalAmount * (1 - Discount / 100);
        double tax = Discounted * taxRate / 100;
        return Discounted + tax + deliveryFee;
    }
        void Display(){
            cout << ",,,,,,,,,,Display Order Constructor ,,,,,,," << endl;
            cout << "Order id:" << Orderid << endl;
            cout << "Customer Name :" << CustomerName << endl;
            cout << "Total Amount :" << TotalAmount << endl;
            cout << "Order Type : " << OrderType << endl;
            cout << "Discount : " << Discount << endl;

        }
};


int main()
{
    Order od1;
    od1.Display();
    Order od2(101, "shakil");
    Order od3(101, "Mahfuz","dine-out");
    Order od4(101, "Malu",700,"dine-out",100);
    // function over loading
    cout << "\nAdding items to Mafuz's Order:" << endl;
    od3.addItem(15.50);
    od3.addItem("Pizza", 20.00);
    od3.addItem(2, "Coke", 2.50);
    // Demonstrate calculateFinalAmount overloads
    cout << "final Amount" << endl;
    cout << "Final Total (No Tax): " << od2.calculateFinalAmount() << endl;
    cout << "Final Total (5% Tax): " << od2.calculateFinalAmount(5.0) << endl;
    od3. addItem(300.0);
    cout << "fainal Amoint of Mahfuz :" << od3.calculateFinalAmount(0.5, 7.0) << endl;

    return 0;
}