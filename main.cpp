#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{

const int STARTING_POINTS=30;
int remainingPoints = STARTING_POINTS;

// the string values for allocating stats and which stat to allocate

string allocate;
string statToAllocate;


// Replace the if else blocks for stats and stat allocations with more efficient vectors, arrays, and for loops
vector<string> statNames = {"Strength","Endurance","Agility","Charisma","Luck"};
vector <int> stats = {10, 10, 10, 10, 10};

while (remainingPoints > 0){
    cout << "Points Left: " << remainingPoints << endl;
    for (size_t i = 0; i < statNames.size(); i++){
        cout << i + 1 << ", " << statNames[i] << ": " << stats[i] << endl;
    }
int choice;
cout << "Pick Stat (1-" << statNames.size() << "): ";
cin >> choice;

int idx = choice - 1;
if (idx >= 0 && idx < static_cast<int>(statNames.size())){
    stats[idx]++;
    remainingPoints--;
}

}

int Strength = stats[0];
int Endurance = stats[1];
int Agility = stats[2];
int Charisma = stats[3];
int Luck = stats[4];



string items;
string itemMaterial = "";
double critDamage = Strength * 2 + Agility / 2;
double critRate = Agility + Luck / 2;
double startingHealth = (Strength + Endurance) * 2;
cout << "Your starting health is: \n" << startingHealth << endl;
double dodgeValue = Agility + Luck / 2;


int maxWeight = Strength * 5;
cout << "Your carry weight limit is: " << maxWeight << endl;

vector<string> playerBackpack;
int totalWeight = 0;

string answer = "y";
 cout << "Choose which items to take. type 'sword', 'shield', 'gauntlets', 'boots', 'helmet', 'potion', 'magebook', 'gloves', or 'cuirass' for the respective items\n";


 const int NUM_Items = 9;


 const int ItemsMaterial = 9;

 string Inventory[NUM_Items] = {"sword", "shield", "boots", "gauntlets", "gloves", "cuirass", "helmet", "potion", "magebook"};

int ItemWeight[NUM_Items] = {7, 6, 4, 3, 2, 10, 2, 1, 1};

string Material[ItemsMaterial] = {"leather", "iron", "steel", "elven", "dwarven", "ebony", "adamantium", "orcish", "dragonscale"};

int materialWeight[ItemsMaterial] = {1, 2, 3, 4, 5, 6, 7, 8, 9};

while (totalWeight < maxWeight && answer == "y")
{

cout << "Your carry weight limit is: " << maxWeight << endl;

    int chosenItemWeight = 0;
   int chosenMaterialWeight = 0;
   string itemMaterial = "";
    //int currentWeight = itemWeight + materialWeight;


cin >> items;

// for loop to check what the player typed and catergorize its weight
for (int i = 0; i < NUM_Items; ++i){
    if (Inventory[i] == items){
        chosenItemWeight = ItemWeight[i];
        cout << "Matched: \n" << Inventory[i] << endl;
    }
}

if  (items != "potion" && items != "magebook")
{


    cout << "choose the material of said item.\n";
    cin >> itemMaterial;
    for (int i = 0; i < ItemsMaterial; ++i){
    if (Material[i] == itemMaterial){
        chosenMaterialWeight = materialWeight[i];
        cout << "Matched: \n" << materialWeight[i] << endl;
    }
}
    cout << "choose another item to take with you.\n";
    //cout << "Your current weight is: " << currentWeight << endl;
}


   cout << "You chose a " << items << "to bring with you.\n";

  cout << "Do you wish to bring another item? type 'y' for yes or 'n' for no\n";
  cin >> answer;
  //chosenInventory += itemMaterial + "" + items + "" + ", ";

  if (itemMaterial != ""){
playerBackpack.push_back(itemMaterial +  " " + items);}
    else{
        playerBackpack.push_back(items);
    }

for (size_t  i = 0; i < playerBackpack.size(); ++i){
    cout << playerBackpack[i] << ", ";
}




  //cout << "your inventory so far is: " << chosenInventory << " \n";

     int currentWeight = chosenItemWeight + chosenMaterialWeight;

  totalWeight += currentWeight;
    cout << "Your total weight with your chosen items is: " << totalWeight << endl;
}

// Rooms creations
int currentRoom = 0;
bool ratAlive = true;
int roomChoice;
string inCurrentRoom[currentRoom] = {"Town Gate", "Dim Forest Path", "Old Ruins Cellar", "Exit"};
bool exploring = true;
while (startingHealth > 0 && exploring){
 if (currentRoom == 1){
    cout << "Town Gate" << endl;
 }
 else if (currentRoom == 2){
    cout << "Dim Forest Path" << endl;
 }
 else if (currentRoom == 3){
    cout << "Old Ruins Cellar" << endl;
 }
 else if (currentRoom == 4){
    exploring = false;
    break;
 }
 else{
    cout << "You ran into a wall.\n you have taken damage.\n" << endl;
 }
 cout << "Choose a room to enter\n";
 cout << "\nPick '1' for Town Gate\n, \n'2' for Dim forest Path\n, \n'3' for Old Ruins Cellar\n \n'4' to exit\n";
cin >> currentRoom;

cout << "Your location is: " << currentRoom << endl;


    return 0;
}
}
