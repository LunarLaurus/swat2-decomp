// 0x004a9a70 OPEN flags=/O2 size=129
// OPEN: DIFFERENT size differs: the object's function "?fn_004a9a70@S2@@QAEPAU1@H@Z" is 80 bytes, declared 129; DISTANCE order=29 size=49 slots=0 regs_local=1 regs_eval=1 bytes=54
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[28]; int f74; int unk78[41]; int f11c; int f120; S2 *fn_004a9a70(int); int fn_005049a0(int, int); };
extern int g_00546548;
extern int g_0054c640;

S2 *S2::fn_004a9a70(int p1)
{
    this->fn_005049a0(0x88, p1);
    ((S1 *)((int)this + 0x7c))->fn_00448000();
    ((S1 *)((int)this + 0xcc))->fn_00448000();
    this->f120 = 0;
    this->f11c = (int)&g_00546548;
    this->f0 = (int)&g_0054c640;
    this->f74 = 0;
    return this;
}
