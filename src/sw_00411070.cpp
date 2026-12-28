// 0x00411070 OPEN flags=/O2 size=110
// OPEN: DIFFERENT size differs: the object's function "?fn_00411070@S1@@QAEPAU1@HHH@Z" is 64 bytes, declared 110; DISTANCE order=19 size=46 slots=0 regs_local=1 regs_eval=0 bytes=50
typedef struct S1 S1;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; S1 *fn_00411070(int, int, int); int fn_00520e70(int, int, int); };
extern int g_00542638;

S1 *S1::fn_00411070(int p1, int p2, int p3)
{
    this->fn_00520e70(p1, 0, p3);
    this->f0 = (int)&g_00542638;
    this->fc = 0xd2;
    this->f1c = p2;
    ((class CGraphicalObject *)p2)->GetID((unsigned long *)((int)this + 0x2c), (unsigned long *)((int)this + 0x28));
    return this;
}
