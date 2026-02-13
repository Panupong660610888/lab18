#include<iostream>
using namespace std;

struct Rect{
	double x,y,w,h;
};

double overlap(Rect * r1, Rect * r2){

    double left;
    double right;
    double top;
    double buttom;
    double r3_width;
    double r3_height;
    
    if (r1->x > r2->x) left = r1->x;
    else left = r2->x;
    if (r1->x + r1->w < r2->x + r2->w) right = r1->x + r1->w;
    else right = r2->x + r2->w;
    
    r3_width = right - left;
    
    if (r1->y < r2->y) top = r1->y;
    else top = r2->y;
    if (r1->y - r1->h > r2->y - r2->h) buttom = r1->y - r1->h;
    else buttom = r2->y - r2->h;
    
    r3_height = top - buttom;
    
    if (r3_width <= 0 || r3_height <= 0) return 0;
    else return r3_width*r3_height;
    
}