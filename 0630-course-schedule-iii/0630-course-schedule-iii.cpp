class Solution {
public:
    int scheduleCourse(vector<vector<int>>& courses) {
        sort(courses.begin(),courses.end(), [](const vector<int> &a,const vector<int> &b){
            return a[1]<b[1];
        });
        int currTime=0;
        int count=0;
        for(int i=0;i<courses.size();i++){
            int duration =courses[i][0];
            int lastDay = courses[i][1];
            if(currTime + duration <=lastDay){
                currTime+=duration;
                courses[count]=courses[i];
                count++;

            }else{
                int maxIdx=0;
                for(int j=1;j<count;j++){
                    if(courses[j][0]> courses[maxIdx][0]){
                        maxIdx=j;

                    }
                }
                if(count>0 && courses[maxIdx][0]>duration){
                    currTime += duration - courses[maxIdx][0];
                    courses[maxIdx] = courses[i];
                }
            }  
        }
        return count;
    }
};