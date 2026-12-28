// 0x00420a50 OPEN flags=/O2 size=67
// OPEN: DIFFERENT size differs: the object's function "?fn_00420a50@S1@@QAEPAU1@HHHH@Z" is 64 bytes, declared 67; DISTANCE order=5 size=3 slots=0 regs_local=0 regs_eval=4 bytes=31
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int unk24; int f28; S1 *fn_00420a50(int, int, int, int); int fn_0043f0a0(int); };
extern int g_005422b0;
extern int g_005439b8;
extern int g_005439c0;

S1 *S1::fn_00420a50(int p1, int p2, int p3, int p4)
{
    this->fn_0043f0a0(p1);
    this->f28 = p4;
    this->f1c = p3;
    this->f20 = 0;
    this->f0 = (int)&g_005439c0;
    this->f14 = (int)&g_005439b8;
    this->f18 = p2;
    return this;
}
