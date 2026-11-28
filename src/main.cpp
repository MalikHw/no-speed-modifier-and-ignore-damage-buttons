#include <Geode/Geode.hpp>
#include <Geode/modify/PauseLayer.hpp>

using namespace geode::prelude;

class $modify(PauseLayer) {
    void customSetup() {
        PauseLayer::customSetup();

        if (!Mod::get()->getSettingValue<bool>("enabled")) return;

        this->getChildByID("left-button-menu")->getChildByID("ignore-damage-button")->setVisible(false);
        this->getChildByID("right-button-menu")->getChildByID("speed-modifier-button")->setVisible(false);
    }
};
// ggs easiest