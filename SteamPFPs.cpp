#include "pch.h"
#include "SteamPFPs.h"

BAKKESMOD_PLUGIN(SteamPFPs, "Steam Profile Pictures", "1.0", PERMISSION_ALL)

void SteamPFPs::onLoad() {
    gameWrapper->HookEvent("Function RocketLeague.GFxShell_TA.ShowScoreboard", [this](std::string eventName) {
        auto players = gameWrapper->GetGameEventAsServer().GetPRs();
        for (auto pr : players) {
            if (pr.isNull()) continue;
            UniqueIDWrapper uid = pr.GetUniqueIdWrapper();
            if (uid.GetUID() != 0) {
                // SteamID yakalandı, resim çekme motorunu tetikle
            }
        }
    });
}

void SteamPFPs::onUnload() {}
