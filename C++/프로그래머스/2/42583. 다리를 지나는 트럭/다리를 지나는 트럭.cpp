#include <string>
#include <vector>
#include <queue>

using namespace std;

int solution(int bridge_length, int weight, vector<int> truck_weights) {
    int iCount = 0;
    deque<pair<int, int>> dqBridge = {};

    //truck_weights가 빌 때까지 시뮬.
    while (!truck_weights.empty() || !dqBridge.empty())
    {
        //나가야하는 놈 내보내기.
        if(!dqBridge.empty() && dqBridge[0].second >= bridge_length)
        {
            dqBridge.pop_front();
        }
        //무게 확인 후 트럭 추가하기.
        if(truck_weights.size() > 0)
        {
            int iCurWeight = { 0 };
            for (auto& iter : dqBridge)
                iCurWeight += iter.first;

            if (iCurWeight + truck_weights[0] <= weight)
            {
                dqBridge.push_back({ truck_weights[0], 0 });
                truck_weights.erase(truck_weights.begin());
            }
        }

        //시간 초 처리.
        for (auto& iter : dqBridge)
            iter.second += 1;
        iCount++;
    }

    return iCount;
}