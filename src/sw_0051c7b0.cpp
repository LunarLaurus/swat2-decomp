// 0x0051c7b0 OPEN flags=/O2 size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_0051c7b0@S2@@QAEPAU1@H@Z" is 96 bytes, declared 142; DISTANCE order=21 size=46 slots=0 regs_local=1 regs_eval=1 bytes=62
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[72]; int f124; int f128; unsigned char f12c; char unk12d; short unk12e; int f130; int fn_005049a0(int, int); S2 *fn_0051c7b0(int); };
extern int g_00546548;
extern int g_005522c8;

S2 *S2::fn_0051c7b0(int p1)
{
    this->fn_005049a0(0xfa, p1);
    ((S1 *)((int)this + 0x84))->fn_00448000();
    ((S1 *)((int)this + 0xd4))->fn_00448000();
    this->f128 = 0;
    this->f124 = (int)&g_00546548;
    this->f0 = (int)&g_005522c8;
    this->f12c = 1;
    this->f130 = -1;
    return this;
}
