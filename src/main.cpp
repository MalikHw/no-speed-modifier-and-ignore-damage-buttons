#include <Geode/Geode.hpp>
#include <Geode/modify/PauseLayer.hpp>

using namespace geode::prelude;

class $modify(PauseLayer) {
    void customSetup() {
        PauseLayer::customSetup();

        if (!Mod::get()->getSettingValue<bool>("enabled")) return;

        this->getChildByIDRecursive("left-button-menu")->getChildByIDRecursive("ignore-damage-button")->setVisible(false);
        this->getChildByIDRecursive("right-button-menu")->getChildByIDRecursive("speed-modifier-button")->setVisible(false);
    }
};
// ggs easiest