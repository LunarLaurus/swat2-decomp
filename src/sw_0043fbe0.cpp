// 0x0043fbe0 MATCH flags=/O2 size=106
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[86]; char f158; char fn_0043fbe0(int); int fn_00442980(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00542428;
S2 *fn_005272b0(int);

char S1::fn_0043fbe0(int p1)
{
    class CDataObject *v0;
    S2 *v2;
    unsigned char v1 = this->f158;

    if (v1 != 0) {
        return v1;
    }
    v1 = (int)(v0 = (class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0x18, 0);
    if (v1 != 0) {
        return v1;
    }
    v2 = fn_005272b0(0x28);
    if (v2) {
        v2->f4 = 0;
        v2->f1c = 0;
        v2->f20 = 0;
        v2->f0 = (int)&g_00542428;
        goto L0043fc30;
    }
    v2 = 0;
L0043fc30:
    v2->f8 = p1;
    v2->f4 = 0x11;
    v1 = (char)this->fn_00442980(v2);
    return v1;
}
