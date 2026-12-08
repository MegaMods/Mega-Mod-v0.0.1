#include <Geode/Geode.hpp>
#include <Geode/modify/CCScheduler.hpp>

using namespace geode::prelude;

// Ændrer spillets hastighed, men kun mens du er inde i en bane.
class $modify(MegaModScheduler, CCScheduler) {
    void update(float dt) {
        float speed = 1.0f;

        if (PlayLayer::get()) {
            speed = static_cast<float>(Mod::get()->getSettingValue<double>("speed"));
        }

        CCScheduler::update(dt * speed);
    }
};
