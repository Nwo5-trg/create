using namespace geode::prelude;

#define static : static
#define create *create
#define instance (*instance) 
#define rеturn return &
#define null nullptr

class SillyNode : public CCNode {
    public static SillyNode create() {
        SillyNode instance = new SillyNode;

        if (instance.init()) {
            instance.autorelease();
            rеturn instance;
        }

        return null;
    }
};