#include<iostream>
#include <cstring>

using namespace std;
class Hero{
    public:
   
   int health;
   char level;
   char* name;
   static int timeTOcomplete;
   // Ddefault constructor
   Hero(){
    cout<<"default constructor called"<<endl;
    name=new char[100];
   }
   // copy constructor
   Hero (Hero& temp){
    char* ch = new char[strlen(temp.name)+1];
    strcpy(ch,temp.name);
    this->name = ch;
    this->health=temp.health;
    this->level=temp.level;
   }
   //parameterized constructor
   Hero(int health,char level){
    this->health=health;
    this->level=level;
    this->name=name;
    //cout<<this<<endl;
    }
   void print(){
    cout<<endl;
    cout<<"["<<" health of R: "<<this->health<<",";
    cout<<" level of R: "<<this->level<<",";
    cout<< " name of R: "<<this->name<<"]"<<endl;
   }
    int getHealth(){
    return health;
    }
   void setName(char name[]){
    this->name= name;
   }
   //destructor creation
   ~Hero(){
     cout<<"destructor called"<<endl;
   }
   static int fun(){
      return timeTOcomplete;
   }
   /*private:
   public:
   int getHealth(){
    return health;
   }
   void setHealth(int h){
   health = h;
   }
   void setLevel(char ch){
    level=ch;
   }
    char getLevel(){
    return level;
   }*/
};
int Hero::timeTOcomplete = 6;
int main(){
     cout<<Hero::fun()<<endl;
     //static allocation
    // Hero a;// automatically destructor called
    // cout<<Hero::timeTOcomplete<<endl;
     //dynamic allocation
    // Hero *b = new Hero();
     //cout<<(*b).timeTOcomplete<<endl;
     //manually destructor called
     //delete b;
    
    /* Hero c;
     c.timeTOcomplete=9;
     cout<<a.timeTOcomplete<<endl;
     cout<<(*b).timeTOcomplete<<endl;
     cout<<c.timeTOcomplete<<endl;
      delete b;*/
    /* Hero R(70,'A');
     char name[5] = "kush";
     R.setName(name);
    // R.print();

     Hero S(R);
     //S.print();

    name[0]='S';
    R.print();
    S.print();
    
    R = S;
    R.print();
    S.print();
    */
    //object creation
    // static allocation
   /* Hero anu(19,'b');
    cout<<" adddress of anu "<< &anu <<endl;
    cout<< " health of anu "<<anu.getHealth()<<endl;
    cout<<"level of anu "<<anu.level<<endl;
    Hero tt(89,'t');

    Hero *b = new Hero(50,'c');
    cout<<" health of anu "<<b->health<<endl;

    Hero op;
    */
   /* anu.setHealth(70);
    anu.setLevel('A');
    cout<< "health of anu "<< anu.getHealth()<<endl;
    cout<< "lavel of anu "<< anu.getLevel()<<endl;

    // dynamic allocation
    Hero *b = new Hero;
    (*b).setHealth(90);
    (*b).setLevel('C');
    cout<< " health of b "<<(*b).getHealth()<<endl;
    cout<<" level of b "<<(*b).getLevel()<<endl;

    b->setHealth(90);
    b->setLevel('C');
    cout<< " health of b "<<b->getHealth()<<endl;
    cout<<" level of b "<<b->getLevel()<<endl;
*/
   /* anu.health=90;

    anu.setLevel('b');
    cout<<" size of anu:"<< sizeof(anu)<<endl;
    cout<< " health of anu "<< anu.health <<endl;
    cout<<" level of anu " << anu.getLevel() <<endl;
    */
}