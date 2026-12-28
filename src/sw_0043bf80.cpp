// 0x0043bf80 OPEN flags=/O2 size=205
// OPEN: DIFFERENT size differs: the object's function "?fn_0043bf80@S1@@QAEPAU1@HH@Z" is 144 bytes, declared 205; DISTANCE order=29 size=61 slots=0 regs_local=1 regs_eval=0 bytes=114
typedef struct S1 S1;
typedef struct S2 S2;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeDirection(int); void ChangeLoop(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int f2c; int f30; int f34; int f38; S1 *fn_0043bf80(int, int); int fn_0043eda0(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[28]; int f70; int fn_005253e0(int, int, int, int); };
extern int g_00545ca8;
extern int g_00545cb0;
extern unsigned int g_00575498[];

S1 *S1::fn_0043bf80(int p1, int p2)
{
    this->fn_0043eda0(p1);
    this->f28 = 0;
    this->f0 = (int)&g_00545cb0;
    this->f4 = (int)&g_00545ca8;
    this->f2c = 0;
    this->f34 = this->f8->f70;
    this->f38 = p2;
    this->f8->fn_005253e0((int)this + 0x20, 0, 0, 0);
    if (-1 == this->f34) {
        ((class CGraphicalObject *)this->f8)->ChangeDirection(this->f38);
        ((class CGraphicalObject *)this->f8)->ChangeLoop(this->f38);
        this->f30 = 0;
    } else {
        this->f30 = g_00575498[this->f38 + this->f34 * 8];
    }
    return this;
}
