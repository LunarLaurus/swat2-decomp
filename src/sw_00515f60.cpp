// 0x00515f60 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_00515f60@S2@@QAEPAU1@HHH@Z" is 80 bytes, declared 124; DISTANCE order=27 size=44 slots=0 regs_local=2 regs_eval=0 bytes=55
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int fn_0043eda0(int); int fn_00516240(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_00470470(void); S2 *fn_00515f60(int, int, int); };
extern int g_00551cf0;
extern int g_00551cf8;
extern int g_00551d08;

S2 *S2::fn_00515f60(int p1, int p2, int p3)
{
    this->fn_00470470();
    ((S1 *)((int)this + 4))->fn_0043eda0(p1);
    this->f20 = p2;
    this->f24 = p3;
    this->f0 = (int)&g_00551cf8;
    ((S1 *)((int)this + 4))->f0 = (int)&g_00551d08;
    this->f8 = (int)&g_00551cf0;
    ((S1 *)((int)this + 4))->fn_00516240();
    return this;
}
