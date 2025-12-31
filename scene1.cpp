#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    int slayerLevel;
    int hp;
    double breathingMastery;
    int hasTalisman;
    char timeOfDay; 
    int demonPresence;
    int demonRank;
    double swordSharpness;
    int allyCount;
    int bossHP;
    int totalDamage; 
    int specialMoveReady;
    string rankname;
    
    //Scene 1
    cin >> slayerLevel >> hp >> breathingMastery >> hasTalisman >> timeOfDay >> demonPresence >> demonRank >> swordSharpness >> allyCount >> bossHP >> totalDamage >> specialMoveReady;

    double power = slayerLevel * 10 + hp / 10 + breathingMastery * 50;
    if (power >= 120)
        rankname = "Hashira";
    else if (80 <= power)
        rankname = "Elite";
    else
        rankname = "Novice";
    
    cout << "[Scene 1] Rank: " << rankname << " " << "(power = " << fixed << setprecision(1) << power <<")\n";
    
    //Scene 2
    if (hasTalisman==0)
        cout << "[Scene 2] Denied: No talisman.\n";
    else
        if (timeOfDay != 'D' && timeOfDay != 'N')
            {cout <<"[Scene 2] Warning: invalid timeOfDay.\n";}
        else
        {
            if (timeOfDay == 'N' && demonPresence == 1)
                cout << "[Scene 2] Open silently.\n";
            else
                cout << "[Scene 2] Open cautiously.\n";
        }

    //Scene 3
    string strategy;
    double adv = (101 - demonRank * 15) + swordSharpness * 0.4 + allyCount * 5;
    if (adv >= 100)
        strategy = "Engage head-on";
    else if (adv >= 60)
        strategy = "Harass and probe";
    else
        strategy = "Retreat and regroup";

    cout <<"[Scene 3] "<< strategy << " (adv = " << fixed << setprecision(1) <<adv << ")\n";
    
    //Scene 4
    int finalHP = bossHP - totalDamage;
    if (finalHP <=0)
        cout << "[Scene 4] Boss defeated! (finalHP = 0)\n";
    else if (finalHP > 0 && specialMoveReady == 1 && finalHP <= 50)
        cout << "[Scene 4] Use special move to finish! (finalHP = " << finalHP << ")\n";
    else
        cout << "[Scene 4] Withdraw to heal. (finalHP = " << finalHP << ")\n";
    
    return 0;
}
