// 0x0046ca00 OPEN flags=/O2 size=152
// OPEN: DIFFERENT size differs: the object's function "?fn_0046ca00@S2@@QAEPAU1@H@Z" is 96 bytes, declared 152; DISTANCE order=27 size=56 slots=0 regs_local=5 regs_eval=0 bytes=69
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[107]; int f1b0; int f1b4; int f1b8; int f1bc; S2 *fn_0046ca00(int); int fn_00504950(void); };
extern int g_005485d0;

S2 *S2::fn_0046ca00(int p1)
{
L0046ca00:
    this->fn_00504950();
    ((S1 *)((int)this + 0x70))->fn_00448000();
    ((S1 *)((int)this + 0xc0))->fn_00448000();
    ((S1 *)((int)this + 0x110))->fn_00448000();
    ((S1 *)((int)this + 0x160))->fn_00448000();
    this->f1bc = p1;
    this->f1b0 = 0;
    this->f1b4 = 0;
    this->f1b8 = 0;
    this->f0 = (int)&g_005485d0;
    return this;
}
