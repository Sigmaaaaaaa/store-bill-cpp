#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Store_bill{
    public:
        vector<int> quantities;
        vector<int> prices;
        vector<string> products;  

    void insert_item(){
        int n;
        cout << "HOW MANY PRODUCT ARE YOOU TAKEN FROM MY STORE ? -> "<<endl;
        cin >> n;

        for(int i = 0; i < n; i++){
            string name;
            int price, qty;

            cout<<"Enter the name of the product -> ";
            cin>>name;

            cout<<"Enter the price of the product -> ";
            cin>>price;

            cout<<"Enter the quantaty of th product -> ";
            cin>>qty;

            cout<<endl;
            products.push_back(name);
            prices.push_back(price);
            quantities.push_back(qty);
        }
    }

    void delete_item(){
        string name;
        cout<<"Enter the product name that you want to delete -> "<<endl;
        cin>> name;

        for(int i = 0; i < products.size(); i++){
            if(products[i] == name){
                products.erase(products.begin() + 1);
                prices.erase(prices.begin() + 1);
                quantities.erase(quantities.begin() + 1);
                cout<<"THE "<< name<<" has been deleted sucessfully.."<<endl;
                return;
            }
        }
    }

    void display(){
        if(products.empty()){
            cout<<"NO PRODUCT IN THE BILL"<<endl;
            return;
        }

        double total = 0;
        cout<<"      bill      "<<endl;
        for(int i = 0; i < products.size(); i++ ){
            double item_total = prices[i] * quantities[i];
            cout<<"product -> "<< products[i] <<":  price -> "<<prices[i] <<":  quantity -> "<< quantities[i]<<":  total -> "<<item_total<<endl;
            total += item_total;
            cout<<endl;
        }
        cout<<"grand total  -> "<< total<<endl; 
    }

};

int main(){
    Store_bill sb;
    int num;

    while(true){
        cout<<"press -> 1 Add product" <<endl;
        cout<<"press -> 2 Delete product "<<endl;
        cout<<"press -> 3 Print bill "<<endl;
        cout<<"press -> 4 Exit "<<endl;
        cout<<"Enter the number -> ";
        cin >> num;

        switch (num){
        case 1:
            sb.insert_item();
            break;
    
        case 2:
            sb.delete_item();
            break;

        case 3:
            sb.display();
            break;
        case 4:
            return 0;
        default:
            cout<<"Sorry, This number could not hould any funtion....";
            break;
        }

    }
}
