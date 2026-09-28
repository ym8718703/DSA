class Solution {
    public:
        bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1, int x2, int y2) {
            double rxcenter = (x1 + x2) / 2.0;
            double rycenter = (y1 + y2) / 2.0;
    
            double xlength = abs(rxcenter - x1);
            double ylength = abs(rycenter - y1);
    
    
            double half_diagonal = sqrt((rxcenter - x1)*(rxcenter - x1) + (rycenter - y1)*(rycenter - y1));
    
            double distance = sqrt((rxcenter-xCenter)*(rxcenter-xCenter) + (rycenter-yCenter)*(rycenter-yCenter));
    
    
            if(rycenter == yCenter) {
                if(xlength + radius >= distance) {
                    return true;
                }
                else return false;
            }
    
            if(rxcenter == xCenter) {
                if(ylength + radius >= distance) {
                    return true;
                }
                else return false;
            }
            else {
                if(xCenter >= x1 && xCenter <= x2) {
                    if(distance > radius + ylength && distance < radius + half_diagonal) return true;
                    
                    if(distance < ylength || distance < half_diagonal) return true;
                }
    
                if(yCenter >= y1 && yCenter <= y2) {
                    if(distance > radius + xlength && distance < radius + half_diagonal) return true;
                    
                    if(distance < xlength || distance < half_diagonal) return true;
                }
            }
    
            return false;
        }
    };