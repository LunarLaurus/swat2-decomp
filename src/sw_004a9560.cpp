// 0x004a9560 OPEN flags=/O2 size=97
// OPEN: DIFFERENT byte 0 (address 0x004a9560) differs; DISTANCE order=14 size=0 slots=0 regs_local=0 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
int fn_00405e60(int, S1 *, int);
S1 *fn_005272b0(int);

int fn_004a9560(int p1, int p2, int p3)
{
    S1 *v0;
    int v2;

    ((class CDataObject *)(int)((class CGraphicalObject *)p1)->GetProperties())->SetProperty(0x19, (unsigned char)p3);
    v0 = fn_005272b0(0x28);
    if (!v0) {
        v0 = 0;
L004a959f:
        v0->f8 = v2;
        v0->f4 = 0x20;
        v0->f24 = p2;
        return fn_00405e60(p1, v0, 0);
    }
    v0->f4 = 0;
    v0->f1c = 0;
    v0->f20 = 0;
    v0->f0 = (int)&g_00542428;
    goto L004a959f;
}
