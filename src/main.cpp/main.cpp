#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(McproislomMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        log::info("Mcproislom mod loaded!");
        return true;
    }
};
