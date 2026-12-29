    #include<iostream>

    using namespace std;


    int main(){

        int c1,m1;
        int c2,m2;
        int c3,m3;
        cin>>c1>>m1;
        cin>>c2>>m2;
        cin>>c3>>m3;
        for (int i =0;i<33;i++){
            int c1_free=c1-m1;
            int c2_free=c2-m2;
            int c3_free=c3-m3;

            if (m1<=c2_free){
                m2+=m1;
                m1-=m1;
                
            }

            else if (m1>c2_free){
                m2+=c2_free;
                m1-=c2_free;
                
            }
            c1_free=c1-m1;
            c2_free=c2-m2;  
            c3_free=c3-m3;

            if (m2<=c3_free){
                m3+=m2;
                m2-=m2;
                
            }
            else if (m2>c3_free){
                m3+=c3_free;
                m2-=c3_free;
                
            }
            c1_free=c1-m1;
            c2_free=c2-m2;
            c3_free=c3-m3;

            if (m3<=c1_free){
                m1+=m3;
                m3-=m3;
                
            }
            else if (m3>c1_free){
                m1+=c1_free;
                m3-=c1_free;
                
            }
            /////
            if (m1<=c2_free){
                m2+=m1;
                m1-=m1;
                
            }

            else if (m1>c2_free){
                m2+=c2_free;
                m1-=c2_free;
            
            }
        }
        cout << m1<<"\n"<<m2<<"\n"<<m3;
    }