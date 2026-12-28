// 0x00526330 MATCH flags=/O2 /MD /GX size=168
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

struct B0050bd60 {
    virtual ~B0050bd60();
    // STAND-IN: B0050bd60, members at +0x4, what is unknown
    char unknown_004[0x350];
};
// Class and member names are guesses.
struct IFoo {
    virtual void vf0();
};
struct Item : public IFoo, public CObject {
};
struct Entry {
    void fn_00470a60();
};
struct S00526330 : public B0050bd60 {
    Item *m_354;
    // STAND-IN: S00526330, members at +0x358, what is unknown
    char unknown_358[0x94];
    // the pointer at +0x3f0
    char unknown_3ec[4];
    Entry *m_3f0;
    virtual ~S00526330();
};
struct Game {
    // STAND-IN: Game, members before the array at +0x0, what is unknown
    char unknown_000[0x460];
    CObArray m_objects;
};
extern Game *g_005d2fa0;

S00526330::~S00526330()
{
    CObArray &objects = g_005d2fa0->m_objects;
    int count = objects.GetSize();
    for (int i = 0; i < count; i++)
        delete objects[i];
    objects.RemoveAll();
    if (m_3f0)
        m_3f0->fn_00470a60();
    if (m_354)
        delete m_354;
}
