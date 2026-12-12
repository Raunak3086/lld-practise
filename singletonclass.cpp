#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class singleton{
  private:
  static singleton* instance;
  singleton(){
    instance = new singleton();
  }

  public:
  singleton * getinstance(){
    if(instance==nullptr){
      if(instance==nullptr) instance = new singleton();
    }
    return instance;
  }
};
singleton * singleton::instance = nullptr;

int main(){
  singleton *d;d->getinstance();

  return 0;
}
