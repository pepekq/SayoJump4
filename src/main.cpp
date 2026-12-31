#include <Geode/Geode.hpp>
#include <Geode/loader/Input.hpp>

using namespace geode::prelude;

$execute {
    KeyboardInputEvent(cocos2d::KEY_Four).listen([](KeyboardInputData& data) {
        if (data.action == KeyboardInputData::Action::Repeat) {
            return ListenerResult::Stop;
        }
        if (auto* gameLayer = GJBaseGameLayer::get()) {
            bool isDown = (data.action == KeyboardInputData::Action::Press);
            gameLayer->handleButton(isDown, 1, true);
            return ListenerResult::Stop;
        }
        return ListenerResult::Propagate;
    }).leak();
}
