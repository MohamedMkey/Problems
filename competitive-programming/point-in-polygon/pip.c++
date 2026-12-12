#include <iostream>
#include <vector>

using namespace std;

struct Point 
{
    double x, y;
};

bool isInside(Point my_point, vector<Point> polygon) 
{
    int n = polygon.size();
    bool inside = false; 
    
    for (int i = 0, j = n - 1; i < n; j = i++) 
    {
        Point p1 = polygon[i];
        Point p2 = polygon[j];
        
        if ((p1.y > my_point.y) != (p2.y > my_point.y)) 
        {
            double dx = p2.x - p1.x; 
            double dy = p2.y - p1.y; 
            
            double r_slope = dx / dy;    
            double stepsY = my_point.y - p1.y;
            
            double x_cross = p1.x + (stepsY * r_slope);
            
            if (x_cross > my_point.x) 
            {
                inside = !inside;
            }
        }
    }   

    return inside; 
}

int main() {
    vector<Point> polygon = {{1, 3}, {4, 1}, {7, 3}, {5, 4}, {6, 7}, {2, 6}};

    Point p = {4, 4}; 

    if (isInside(p, polygon)) 
    {
        cout << "Inside\n";
    } 
    else 
    {
        cout << "Outside\n";
    }

    return 0;
}