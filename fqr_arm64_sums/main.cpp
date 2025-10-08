#include <iostream>
#include <math.h>
#include <iomanip>
#include "sum_cdi.h"
using namespace std;

    sum_cdi *smcd=new sum_cdi();
    long long int main_array[10]={1,2,3,4,5,6,7,8,9};
    long long int mynmb;
    long long int first=1;
    long long int rst;
    long long int frst;
    int tms=0;
    int st=0;
    int ar_fq_one[10]; int afqpo=0;
    int ar_fq_two[10]; int afqpt=0;
    int xip_cdi=0;
    struct kml{int ar[11];}; int rkml=0;
    kml lkm[10]; int lra=0; int rla=0;

int xip(int frt){
    xip_cdi=0;
    rst=frt+mynmb;
    smcd->cdi=0;
    xip_cdi=smcd->cdis(rst,0);lra=0; rla=0;rkml=0;
    cout<<frt << " + " << mynmb << " ::== " << rst << " with " << xip_cdi <<"\n";
    lkm[frt].ar[rkml]=xip_cdi; rkml+=1;
    if(xip_cdi==1 || xip_cdi==2 || xip_cdi==4 || xip_cdi==5 || xip_cdi==7 || xip_cdi==8 ){ar_fq_one[afqpo]=frt; afqpo+=1;}
    if(xip_cdi==3 || xip_cdi==6 || xip_cdi==9){ar_fq_two[afqpt]=frt; afqpt+=1;}
    for(int i=0;i<=tms;i++){
     frst=rst+rst;
     smcd->cdi=0;
     xip_cdi=smcd->cdis(frst,0);
     cout<<rst << " + " << rst << " ::== " << frst << " or *2 with " << xip_cdi <<"\n";
     rst=frst;
     if(rkml<=6){lkm[frt].ar[rkml]=xip_cdi; rkml+=1;}
     if(xip_cdi==4){ rla+=1;cout<<"\n";}
    }
    cout<<"\n";
   return 0;
}

int main(int argc,char** argv)
{
    cout<<"enter ur number ,  enter times , calculate all press 1 or 0 for one,  ur first calculation use 1 or X :\n";
    mynmb=stoll(argv[1]);
    tms=stoi(argv[2]);
    st=stoi(argv[3]);
    first=stoi(argv[4]);
    smcd->cdi=0;
    if(st==1){
       for(int i=0;i<=tms;i++){
           cout<<"@i " << i <<" ";
           xip(main_array[i]);
       }
    }
    if(st==0){ xip(first);}
    for(int i=0;i<=afqpo;i++){cout<<ar_fq_one[i] << " ";}
    cout<<"\n";
    cout<<"\n";
    for(int i=0;i<=afqpt;i++){cout<<ar_fq_two[i] <<" ";}
    cout<<"\n";
    cout<<"\n";
    lra=0;
    for(int i=0;i<=10;i++){
       for(int j=0;j<=7;j++){
                cout<<lkm[i].ar[j] << " " ;
      }
      cout<<"\n";
    }
    return 0;
}
