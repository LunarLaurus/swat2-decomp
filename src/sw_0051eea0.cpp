// 0x0051eea0 OPEN flags=/O2 size=132
// OPEN: DIFFERENT size differs: the object's function "?fn_0051eea0@S2@@QAEPAU1@H@Z" is 80 bytes, declared 132; DISTANCE order=15 size=52 slots=0 regs_local=1 regs_eval=1 bytes=47
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[72]; int f124; int f128; unsigned char f12c; int fn_005049a0(int, int); S2 *fn_0051eea0(int); };
extern int g_00546548;
extern int g_00552480;

S2 *S2::fn_0051eea0(int p1)
{
L0051eea0:
    this->fn_005049a0(0xfb, p1);
    ((S1 *)((int)this + 0x84))->fn_00448000();
    ((S1 *)((int)this + 0xd4))->fn_00448000();
    this->f128 = 0;
    this->f124 = (int)&g_00546548;
    this->f0 = (int)&g_00552480;
    this->f12c = 1;
    return this;
}
