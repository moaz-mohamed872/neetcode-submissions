class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        map<int, float> cars;
        for (int i = 0; i < position.size(); i++){
            cars[position[i]] = ((float)(target - position[i]) / (float)speed[i]); 
        }

        int fleats = 0;
        float last_time = -1;

        for(auto it = cars.rbegin(); it != cars.rend(); it++){
            float time = it->second;

            if(time > last_time){
                fleats++;
                last_time = time;
            } 
        }

        return fleats;
    }
};
