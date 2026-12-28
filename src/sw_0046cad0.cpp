// 0x0046cad0 OPEN flags=/O2 size=152
// OPEN: DIFFERENT size differs: the object's function "?fn_0046cad0@S2@@QAEPAU1@H@Z" is 96 bytes, declared 152; DISTANCE order=27 size=56 slots=0 regs_local=5 regs_eval=1 bytes=67
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int unk4[107]; int f1b0; int f1b4; int f1b8; S2 *fn_0046cad0(int); int fn_005049a0(int, int); };
extern int g_005485d0;

S2 *S2::fn_0046cad0(int p1)
{
    this->fn_005049a0(0xa9, p1);
    ((S1 *)((int)this + 0x70))->fn_00448000();
    ((S1 *)((int)this + 0xc0))->fn_00448000();
    ((S1 *)((int)this + 0x110))->fn_00448000();
    ((S1 *)((int)this + 0x160))->fn_00448000();
    this->f1b0 = 0;
    this->f1b4 = 0;
    this->f1b8 = 0;
    this->f0 = (int)&g_005485d0;
    return this;
}
