// 0x00515ec0 OPEN flags=/O2 size=105
// OPEN: DIFFERENT size differs: the object's function "?fn_00515ec0@S2@@QAEPAU1@XZ" is 64 bytes, declared 105; DISTANCE order=20 size=41 slots=0 regs_local=1 regs_eval=0 bytes=42
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int fn_0043ed50(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_00470470(void); S2 *fn_00515ec0(void); };
extern int g_00551cf0;
extern int g_00551cf8;
extern int g_00551d08;

S2 *S2::fn_00515ec0(void)
{
    this->f20 = 0;
    this->fn_00470470();
    ((S1 *)(4 + (int)this))->fn_0043ed50();
    this->f24 = 0;
    ((S1 *)((int)this + 4))->f0 = (int)&g_00551d08;
    this->f0 = (int)&g_00551cf8;
    this->f8 = (int)&g_00551cf0;
    return this;
}
