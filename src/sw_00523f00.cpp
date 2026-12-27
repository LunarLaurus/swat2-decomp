// 0x00523f00 OPEN flags=/O2 size=102
// OPEN: DIFFERENT byte 0 (address 0x00523f00) differs; DISTANCE order=18 size=0 slots=0 regs_local=0 regs_eval=2 bytes=38
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00442980(S2 *); void fn_00523f00(int, int, int, int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
S2 *fn_005272b0(int);

void S1::fn_00523f00(int p1, int p2, int p3, int p4)
{
    S2 *v0;

    ((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->SetProperty(0x19, (unsigned char)p3);
    v0 = fn_005272b0(0x28);
    if (v0) {
        v0->f4 = 0;
        v0->f1c = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
        goto L00523f3b;
    }
    v0 = 0;
L00523f3b:
    v0->f24 = 0;
    v0->f8 = p4;
    v0->fc = p1;
    v0->f4 = 0xd;
    v0->f10 = p2;
    this->fn_00442980(v0);
}
