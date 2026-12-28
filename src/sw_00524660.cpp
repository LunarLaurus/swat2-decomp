// 0x00524660 MATCH flags=/O2 size=103
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00442980(S2 *); void fn_00524660(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(int);

void S1::fn_00524660(int p1, int p2)
{
    class CDataObject *v0;
    S2 *v1;

    v0 = (class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties();
    if ((int)v0->GetByteProperty(0x43, 0) != 0) {
        return;
    }
    v1 = fn_005272b0(0x28);
    if (v1) {
        v1->f4 = 0;
        v1->f1c = 0;
        v1->f20 = 0;
        v1->f0 = (int)&g_00542428;
    } else {
        v1 = 0;
    }
    v1->f4 = 0x22;
    v1->f8 = p1;
    v1->f24 = p2;
    this->fn_00442980(v1);
}
