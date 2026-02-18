#include <iostream>
#include <fstream>
#include <cstdlib>
#include <chrono>
#include <thread>

using namespace std;
void limpa_tela(){
    if(system("clear")){
        system("cls");
    }else{
        system("clear");
    }
}
void imprime_img(int i){
    limpa_tela();
    cout << endl;
    string arquivoid = "./frames_txt/"+to_string(i)+".txt";
    ifstream arq(arquivoid);
    string linha;
    while(getline(arq,linha))
    {
        cout<<linha<<endl;
    }
}
int main(){
    for(int i = 0;i < 6520;i++){
        this_thread::sleep_for(chrono::milliseconds(25));
        imprime_img(i);
    }
}