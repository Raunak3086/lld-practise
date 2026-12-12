#include<bits/stdc++.h>
using namespace std;
#include<string>

class DocElement{
  public:
  virtual void render() = 0;
};

class Text:public DocElement{
  public:
  string element;

  Text(string s){
    this->element =s;
  }

  void render(){
    cout<<"-text-"<<element<<"--"<<endl;
  }

};

class Image:public DocElement{
  public:
  string element;

  Image(string s){
    this->element =s;
  }

  void render(){
    cout<<"-image-"<<element<<"--"<<endl;
  }
  
};


class Document{
  public:
  vector<DocElement *> vec;

  Document(){

  }

  void addElement(DocElement *d1){
    this->vec.push_back(d1);
  }

  void getElement(){
    for(auto &i : vec) i->render();
  }
};

class persistenceStorage{
  public:
  virtual void saveData(string data)=0;
};

class fileStorage: public persistenceStorage{
  public:
  void saveData(string data){
    cout<<"saving data to file :"<<data<<endl;
  }
};

class DBStorage: public persistenceStorage{
  public:
  void saveData(string data){
    cout<<"saving data to database :"<<data<<endl;
  }

};

class docRender{
  public:
  Document* doc;

  docRender(Document *doc){
    this->doc = doc;
  }  

  void render(){
    doc->getElement();
  }
};

class docEditor{
  public:
    Document *doc;
    persistenceStorage *store;

    docEditor(Document *doc){
      this->doc = doc;
    }

    void addText(string text){
      DocElement* d1 = new Text(text);
      doc->addElement(d1);
    }

    void addImage(string path){
      DocElement* d2 = new Image(path);
      doc->addElement(d2);
    }
};


int main(){
  Document *doc = new Document();
  docEditor * de = new docEditor(doc);

  de->addText("deep is my name");
  de->addImage("sexydeep.jpeg");

  docRender* dr = new docRender(doc);
  dr->render();

  return 0;
}
