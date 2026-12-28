// 0x00524a80 MATCH flags=/O2 size=114
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00442980(S2 *); void fn_00524a80(int, int); int fn_00525000(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(int);

void S1::fn_00524a80(int p1, int p2)
{
    int v3;
    S2 *v1;
    int v0;
    S2 *v2;

    v0 = this->fn_00525000();
    if (!v0) {
        return;
    }
    v3 = (int)((class CGraphicalObject *)v0)->GetProperties();
    if (!(int)((class CDataObject *)v3)->GetByteProperty(0x1b, 0)) {
        return;
    }
    if (v1 = fn_005272b0(0x28)) {
        v1->f4 = 0;
        v1->f1c = 0;
        v1->f20 = 0;
        v1->f0 = (int)&g_00542428;
        v2 = v1;
        goto L00524ad1;
    }
    v2 = 0;
L00524ad1:
    v2->f4 = 0x1c;
    v2->f24 = p1;
    v2->f8 = p2;
    this->fn_00442980(v2);
}
