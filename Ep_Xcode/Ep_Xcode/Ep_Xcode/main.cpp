#include <iostream>
#include <list>
#include "common.h"
using namespace std;
void IMA1(){//设计主交互界面
    ios::sync_with_stdio(0);
    for(int i=0;i<20;i++){
        cout << "**" ;
    }
    cout << endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<20;j++){
            if(j==0||j==19){
                cout << "*";
            }
             cout << "  " ;
        }
        cout << endl;
    }
        cout << "*            欢迎使用自助购物！           *\n";
        cout << "*          请输入您要使用的服务:           *\n";
        cout << "*             1.会员登录               *\n";
        cout << "*             2.非会员登录             *\n";
        cout << "*          3.加入我们!(注册会员)       *\n";
        cout << "*             4.管理员系统             *\n";
        cout << "*             5.退出                   *\n";
        for(int i=0;i<3;i++){
        for(int j=0;j<20;j++){
            if(j==0||j==19){
                cout << "*";
            }
             cout << "  " ;
        }
        cout << endl;
    }
        for(int i=0;i<20;i++){
        cout << "**" ;
    }
    cout << endl;
}
void IMA2(){//设计商品大类选择界面
    ios::sync_with_stdio(0);
     for(int i=0;i<20;i++){
        cout << "**" ;
    }
    cout << endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<20;j++){
            if(j==0||j==19){
                cout << "*";
            }
             cout << "  " ;
        }
        cout << endl;
    }
     cout << "*      请选择你要浏览的商品类别:       *\n";
     cout << "*   1.热门好物 2.冬季节日 3.精选副食   *\n";
     cout << "*   4.美好家居 5.酒水饮品 6.限时特惠   *\n";
     for(int i=0;i<3;i++){
        for(int j=0;j<20;j++){
            if(j==0||j==19){
                cout << "*";
            }
             cout << "  " ;
        }
        cout << endl;
    }
     for(int i=0;i<20;i++){
        cout << "**" ;
    }
    cout << endl;
}
void class1(){//热门好物交互
    ios::sync_with_stdio(0);
     for(int i=0;i<20;i++){
        cout << "**" ;
    }
    cout << endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<20;j++){
            if(j==0||j==19){
                cout << "*";
            }
             cout << "  " ;
        }
        cout << endl;
    }
    cout << "*          每日精选热门好物！          *\n";
    cout << "*     1.手提袋 ¥9.90 2.围巾 ¥14.99     *\n";
    cout << "*     3.折叠伞 ¥19.90 4.圆珠笔 ¥2.99   *\n";
    cout << "*     5.遮阳帽 ¥29.90 6.咖啡杯 ¥5.99   *\n";
    for(int i=0;i<3;i++){
        for(int j=0;j<20;j++){
            if(j==0||j==19){
                cout << "*";
            }
             cout << "  " ;
        }
        cout << endl;
    }
     for(int i=0;i<20;i++){
        cout << "**" ;
    }
    cout << endl;
}
void class2(){//冬季节日交互
for(int i=0;i<20;i++){
       cout << "**" ;
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<20;j++){
            if(j==0||j==19){
                cout << "*";
            }
             cout << "  " ;
        }
        cout << endl;
    }
      cout << "*         暖心冬日，佳节共庆!          *\n";
      cout << "* 1.圣诞氛围灯 ¥12.24 2.圣诞树 ¥99.99  *\n";
      cout << "*     3.对联 ¥10.01 4.红灯笼 ¥66.66    *\n";
      cout << "*   5.圣诞帽 14.90 6.驯鹿发夹 ¥4.99    *\n";
      for(int i=0;i<3;i++){
        for(int j=0;j<20;j++){
            if(j==0||j==19){
                cout << "*";
            }
             cout << "  " ;
        }
        cout << endl;
    }
    for(int i=0;i<20;i++){
       cout << "**" ;
    }
}

int main(){
   IMA1();
   IMA2();
   class1();
   class2();
}
