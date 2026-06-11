class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        double kelv,far;
        kelv=celsius+273.15;
        far=(celsius*1.8)+32;
        return {kelv,far};
      
    }
};
