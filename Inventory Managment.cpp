#include <iostream>
#include <vector>
#include <string>

struct Item{
    std::string Name;
    float Price;
    int Quantity;
    
};
int main(){
    std::vector<Item> Init = { {"Laptop",7200,2},
                           {"Smartphone" , 5600 , 6} 
                        ,  {"Tablet", 7600 , 5} };
    auto ChangePrice = [&Init](std::string Name , float NewPrice)
    {
        for(auto& Item : Init){
            if(Item.Name == Name){
                Item.Price = NewPrice;
                std::cout << "Updated " << Item.Name 
                        << " to price " << Item.Price << "\n";
                return;
            }
        }
    };
    auto CheckAvailabity = [Init](std::string Name)
    {
        for(auto& Item : Init){
            if(Item.Name == Name){
                if(Item.Quantity == 0){
                    std::cout << "Out of Stock\n";
                }else{
                    std::cout << "Quantity =  " << Item.Quantity<<"\n";
                }
                return;
            }
    }
    };
    auto CalcTotal = [&Init]()
    {
        float Total{0.0};
        for(auto& Item : Init){
            Total += (Item.Price * Item.Quantity);
        }
        return Total;
    };
/*-------------------------------------------------------------------------------------------------------*/
    ChangePrice("Smartphone", 9500);
    CheckAvailabity("Laptop");
    auto Total = CalcTotal();
    std::cout<<"Total Inventory Value = "<<Total<<"\n";
    return 0;
}