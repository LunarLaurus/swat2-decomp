// 0x0043fca0 MATCH flags=/O2 size=101
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[86]; char f158; void fn_0043fca0(void); int fn_00442980(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00542428;
S2 *fn_005272b0(int);

void S1::fn_0043fca0(void)
{
    int v1;
    S2 *v0;

    this->f158 = 1;
    v1 = (int)((class CGraphicalObject *)this)->GetProperties();
    if ((int)((class CDataObject *)v1)->GetByteProperty(0x18, 0) == 0) {
        if (v0 = fn_005272b0(0x28)) {
            v0->f4 = 0;
            v0->f1c = 0;
            v0->f20 = 0;
            v0->f0 = (int)&g_00542428;
        } else {
            v0 = 0;
        }
        v0->f4 = 0x2e;
        v0->f8 = 0xff;
        this->fn_00442980(v0);
    }
}
