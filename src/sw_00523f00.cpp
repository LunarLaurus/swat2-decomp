// 0x00523f00 OPEN flags=/O2 size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_00523f00@S1@@QAEXHHHH@Z" is 112 bytes, declared 102 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=17 size=10 slots=0 regs_local=0 regs_eval=1 bytes=52
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00442980(S2 *); void fn_00523f00(int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(unsigned int);

void S1::fn_00523f00(int p1, int p2, int p3, int p4)
{
    int v3;
    S2 *v0;
    S2 *v1;

    ((class CDataObject *)(v3 = (int)((class CGraphicalObject *)this)->GetProperties()))->SetProperty(0x19, (char)p3);
    v1 = fn_005272b0(0x28);
    if (!v1) {
        v0 = 0;
        goto L00523f3b;
    }
    v1->f4 = 0;
    v1->f1c = 0;
    v1->f20 = 0;
    v1->f0 = (int)&g_00542428;
L00523f3b:
    v0->f8 = p4;
    v0->f24 = 0;
    v0->fc = p1;
    v0->f4 = 0xd;
    v0->f10 = p2;
    this->fn_00442980(v0);
}
