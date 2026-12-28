// 0x00401d50 MATCH flags=/O2 /MD size=136
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

class __declspec(dllimport) CSprite {
public:
    POINT GetPosition();
};
// Class and member names are guesses.
struct Thing {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int GetType();
    virtual int Contains(CPoint);
};
struct Map {
    // STAND-IN: Map, members at +0x0, what is unknown
    char unknown_000[0x194];
    CPtrArray *m_things;
};

int fn_00401d50(Map *map, CSprite *sprite)
{
    for (int i = 0; i < map->m_things->GetSize(); i++) {
        Thing *thing = (Thing *)map->m_things->GetAt(i);
        if (thing->GetType() == 26 && thing->Contains(sprite->GetPosition()))
            return 1;
    }
    return 0;
}
