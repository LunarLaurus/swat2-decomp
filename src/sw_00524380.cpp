// 0x00524380 MATCH flags=/O2 size=99
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00442980(S2 *); void fn_00524380(int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(unsigned int);

void S1::fn_00524380(int p1, int p2, int p3, int p4)
{
    class CDataObject *v1;
    S2 *v0;

    (v1 = (class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->AssignProperty(0x19, p2);
    if (v0 = fn_005272b0(0x28)) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
    } else {
        v0 = 0;
    }
    v0->f8 = p4;
    v0->f4 = 0xc;
    v0->f1c = p1;
    v0->f24 = p3;
    this->fn_00442980(v0);
}
