// 0x00490710 OPEN flags=/O2 size=122
// OPEN: DIFFERENT size differs: the object's function "?fn_00490710@S1@@QAEPAU1@HHHHH@Z" is 80 bytes, declared 122; DISTANCE order=30 size=42 slots=0 regs_local=4 regs_eval=1 bytes=63
typedef struct S1 S1;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangePriority(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; int f30; int f34; int f38; int fn_004115e0(int, int); S1 *fn_00490710(int, int, int, int, int); };
extern int g_0054b998;
extern int g_0054b9a0;

S1 *S1::fn_00490710(int p1, int p2, int p3, int p4, int p5)
{
    this->fn_004115e0(p1, p5);
    this->f28 = p2;
    this->f30 = p2;
    this->f38 = 0;
    this->f0 = (int)&g_0054b9a0;
    this->f4 = (int)&g_0054b998;
    this->f2c = p3;
    this->f34 = p4;
    ((class CGraphicalObject *)p1)->ChangePriority(2);
    return this;
}
