// 0x00489b80 OPEN flags=/O2 size=180
// OPEN: DIFFERENT size differs: the object's function "?fn_00489b80@S2@@QAEPAU1@H@Z" is 96 bytes, declared 180; DISTANCE order=26 size=84 slots=0 regs_local=1 regs_eval=1 bytes=51
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[72]; int f124; int f128; S2 *fn_00489b80(int); int fn_005049a0(int, int); };
extern int g_00546548;
extern int g_0054aab0;
int fn_00527776(void);

S2 *S2::fn_00489b80(int p1)
{
L00489b80:
    this->fn_005049a0(0xa6, p1);
    fn_00527776();
    fn_00527776();
    fn_00527776();
    fn_00527776();
    ((S1 *)((int)this + 0x84))->fn_00448000();
    ((S1 *)((int)this + 0xd4))->fn_00448000();
    this->f128 = 0;
    this->f124 = (int)&g_00546548;
    this->f0 = (int)&g_0054aab0;
    return this;
}
