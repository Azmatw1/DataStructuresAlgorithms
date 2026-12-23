#include<iostream>
using namespace std;


struct termType{
    int coefficent, exponent;
};

struct poly{
    struct termType terms[1000];
    int noOFTerms;
};
void multPoly(poly *p1, poly*p2, poly* p3){
    int i, j, k; poly p4 ;
    p4.noOFTerms = p1->noOFTerms * p2->noOFTerms;
    
    for(i=0; i<p1->noOFTerms; i++){
        for(k=0; k<p2->noOFTerms; k++){
            j=k;
            p3->terms[k].coefficent = p2->terms[j].coefficent * p1->terms[i].coefficent ;
            p3->terms[k].exponent = p2->terms[j].exponent + p1->terms[i].exponent;
            p4.terms[p2->noOFTerms*i+k].coefficent =0; p4.terms[p2->noOFTerms*i+k].exponent = 0;
        p4.terms[p2->noOFTerms*i+k].coefficent += p3->terms[k].coefficent;
        p4.terms[p2->noOFTerms*i+k].exponent += p3->terms[k].exponent;
        }
        
}

        for(int i =0; i<p4.noOFTerms ; i++){
            for(int j=0; j<p4.noOFTerms && j!=i; j++){
            if(p4.terms[i].exponent == p4.terms[j].exponent){
                p4.terms[j].coefficent += p4.terms[i].coefficent;
                p4.terms[i].coefficent = 0;
                
            }}
        }
      cout<<"Product of p1 and p2 is: ";
        for(int i =0; i<p4.noOFTerms ; i++){
            if(p4.terms[i].coefficent!=0){
            cout<<p4.terms[i].coefficent<<"x^"<<p4.terms[i].exponent;
            if(i!=p4.noOFTerms -1){
                cout<<" + ";
            }
        }}
}
void formp(int n, poly &p){
for(int i=0; i<n; i++){
       cout<<"Enter coefficient of term "<<i+1<<" : ";
       cin>>p.terms[i].coefficent ;
       cout<<"Enter exponenet of term "<<i+1<<" : ";
       cin>>p.terms[i].exponent;
    }

    
}
int main(){
    struct poly p1, p2, p3;
    int n1, n2;
    cout<<"Enter no of terms of first polynomial: ";
    cin>>n1;
    p1.noOFTerms = n1;
    formp(n1, p1);
    cout<<"Enter no of terms of second polynomial: ";
    cin>>n2;
    p2.noOFTerms =n2;
    formp(n2, p2);

    // p1.noOFTerms = 3;
    // p1.terms[0].coefficent =1; p1.terms[0].exponent = 0;
    // p1.terms[1].coefficent =4; p1.terms[1].exponent=2;
    // p1.terms[2].coefficent=1; p1.terms[2].exponent =4;
    // p2.noOFTerms = 2;
    // p2.terms[0].coefficent = 2; p2.terms[0].exponent = 2;
    // p2.terms[1].coefficent = 1; p2.terms[1].exponent = 4;
    
    multPoly( &p1, &p2, &p3 );
    
    return 0;

}