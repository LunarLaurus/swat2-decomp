// 0x00515b70 OPEN flags=/O2 size=86
// OPEN: DIFFERENT size differs: the object's function "?fn_00515b70@S2@@QAEPAU1@H@Z" is 48 bytes, declared 86; DISTANCE order=23 size=38 slots=0 regs_local=1 regs_eval=1 bytes=34
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int fn_005049a0(int, int); S2 *fn_00515b70(int); };
extern int g_00551c18;

S2 *S2::fn_00515b70(int p1)
{
L00515b70:
    this->fn_005049a0(0x23d, p1);
    ((S1 *)((int)this + 0x7c))->fn_00448000();
    this->f0 = (int)&g_00551c18;
    return this;
}
