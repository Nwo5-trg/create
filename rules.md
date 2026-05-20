## General
- everything is `using namespace geode::prelude;`
- all macros must be defined before the class (if this causes name collisions thats a skill issue)
- no global functions/class/templates
- functions/class/templates are allowed in class but must be declared with macros and before the actual function (try to avoid as much as possible tho cuz thats more fun but do what u gotta do)
- class is derived from `CCNode` (and preferably named `SillyNode`)
- function must be named create, return SillyNode* and have the same functionality as a normal create function
- you can assume certain functions exist in other languages (e.g. init/autorelease) even if the language isnt memory managed, the goal is just to make the code be syntactically valid
- for languages that dont have classes, do the class decl like normal and make the member function whatever would be close enough
- must compile in clang with cpp 23 (if additional options are used add that as comments)
- you cant just comment out all the code other than one macro that does everything b fr

trad cocos create function
```cpp
class SillyNode : public CCNode {
    static SillyNode* create() {
        auto ret = new SillyNode;

        if (!ret->init()) {
            delete ret;
            return nullptr;
        }

        ret->autorelease();
        return ret;
    }
};
```

## Raw
- macros not allowed (and by extension no extra functions/class/templates)