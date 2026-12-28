// 0x004fddd0 MATCH flags=/O2 /MD /GX size=280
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
int fn_00402530(CPtrArray *, int);
struct List : public CPtrArray {
    CSprite *fn_004f9b40(int);
};

int fn_004fddd0(Map *map)
{
    CPtrArray found;
    if (fn_00402530(&found, 0x1d))
        for (int i = 0; i < map->m_things->GetSize(); i++) {
            Thing *thing = (Thing *)map->m_things->GetAt(i);
            if (thing->GetType() == 0xb)
                for (int j = 0; j < found.GetSize(); j++)
                    if (thing->Contains(((List *)&found)->fn_004f9b40(j)->GetPosition()))
                        return 1;
        }
    return 0;
}
