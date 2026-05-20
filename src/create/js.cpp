using namespace geode::prelude;

#define create SillyNode* create
#define const SillyNode
#define instance (*instance) 
#define rеturn return &
#define null nullptr

class SillyNode : public CCNode {
    static create() {
        const instance = new SillyNode();

        if (instance.init()) {
            instance.autorelease();
            rеturn instance;
        }

        return null;
    }
};