class Solution {
public:
int NumSquare(int a){
    long long rt=sqrt(a);
if(rt*rt==a) return 1;
return 0;
}
    int bulbSwitch(int n) {
        int sum=0;
        for(int i=1; i<=n; i++){
            sum+=NumSquare(i);
        }
        return sum;
    }
};