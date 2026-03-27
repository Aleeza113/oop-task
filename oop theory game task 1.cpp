#include<iostream>
using namespace std;
class hero{
	protected:
		string name,type;
		int health,power,experience;
		
		public:
			hero(string n,string t,int h,int p,int e){
				name=n;
				type=t;
				health=h;
				power=p;
				experience=e;
			}
			
			void showgamemessage(){
				cout<<"---------------------------------"<<endl;
				cout<<"WELCOME TO FANTASY BATTLE ARENA"<<endl;
				cout<<"---------------------------------"<<endl;
				cout<<"Each hero will attack and defend"<<endl;
				cout<<"---------------------------------"<<endl;
			}
			
			void displaybasic(){
				cout<<"\nName:"<<name;
				cout<<"\nType:"<<type;
				cout<<"\nHealth:"<<health;
				cout<<"\nPower:"<<power;
				cout<<"\nExperience:"<<experience<<endl;
			}
			virtual double attack()=0;
			virtual double defend()=0;
		};
		
		class warrior:public hero{
			private:
				string weapon;
				int armor;
				double rage;
				
				public:
					warrior(string n,int h,int p,int e,string w,int a,double r):hero(n,"Warrior",h,p,e){
						weapon=w;
						armor=a;
						rage=r;
					}
					
					void display(){
						displaybasic();
						cout<<"Weapon:"<<weapon;
						cout<<"\nArmor strength:"<<armor;
						cout<<"\nRage level:"<<rage<<endl;
						}
						double attack() override {
							return power+(rage*10);
						}
						
						double defend() override {
							return armor+(health*0.3);
						}
					};
					
					class mage:public hero{
						private:
							string spell;
							int mana;
							double multiplier;
							
							public:
							mage(string n,int h,int p,int e,string s,int m,double mul):hero(n,"Mage",h,p,e){
								spell=s;
								mana=m;
								multiplier=mul;
							}
							void display(){
								displaybasic();
								cout<<"Spell:"<<spell<<endl;
								cout<<"Mana points:"<<mana<<endl;
								cout<<"Magic multiplier:"<<multiplier<<endl;
							}
							double attack() override {
								return (power*multiplier)+mana;
							}
							double defend() override {
								return mana*0.6;
							}
					};
					
					
					class archer:public hero{
						private:
							string bow;
							int arrows;
							double accuracy;
							public:
								archer(string n,int h,int p,int e,string b,int a,double acc):hero(n,"Archer",h,p,e){
									bow=b;
									arrows=a;
									accuracy=acc;
								}
								void display() {
									displaybasic();
									cout<<"Bow type:"<<bow<<endl;
									cout<<"Arrows:"<<arrows<<endl;
									cout<<"Accuracy rate:"<<accuracy<<endl;
								}
								double attack() override {
									return (power*accuracy)+arrows;
								}
								double defend() override {
									return accuracy*15;
								}
					};
					
					int main(){
						warrior w("Thor",120,80,50,"Axe",70,1.5);
						mage m("Merlin",90,60,70,"Fireball",100,2.0);
						archer a("Legolas",100,70,60,"Longbow",60,1.8);
						
						w.showgamemessage();
						cout<<"\n-------------WARRIOR-------------";
						w.display();
						double wAtk=w.attack();
						double wDef=w.defend();
						cout<<"Attack value:"<<wAtk<<endl;
						cout<<"Defense value:"<<wDef<<endl;
						
						cout<<"\n-------------MAGE----------------";
						m.display();
						double mAtk=m.attack();
						double mDef=m.defend();
						cout<<"Attack value:"<<mAtk;
						cout<<"\nDefense value:"<<mDef<<endl;
						
						cout<<"\n-------------ARCHER--------------";
						a.display();
						double aAtk=a.attack();
						double aDef=a.defend();
						cout<<"Attack value:"<<aAtk<<endl;
						cout<<"defense value:"<<aDef<<endl;
						
						cout<<"\n----------------------------------";
						cout<<"\n           SUMMARY";
						cout<<"\n----------------------------------";
						
						if(wAtk>mAtk && wAtk>aAtk)
						cout<<"\nWarrior has the highest attack!";
						else if(mAtk>wAtk && mAtk>aAtk)
						cout<<"\nMage has the highest attack!";
						else
						cout<<"\nArcher has the highest attack!";
						
						return 0;
					}