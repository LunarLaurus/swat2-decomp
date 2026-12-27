// 0x004884c0 OPEN flags=/O2 size=181
// OPEN: DIFFERENT size differs: the object's function "?fn_004884c0@S2@@QAEPAU1@XZ" is 96 bytes, declared 181; DISTANCE order=28 size=85 slots=0 regs_local=2 regs_eval=0 bytes=55
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[92]; int f174; int f178; int f17c; S2 *fn_004884c0(void); };
extern int g_00546548;
extern int g_0054a7e0;
extern int g_005d2328;
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int __stdcall fn_00527eb4(int);

S2 *S2::fn_004884c0(void)
{
    fn_00527eb4(0x121);
    fn_00527776();
    ((S1 *)((int)this + 0x84))->fn_00448000();
    ((S1 *)((int)this + 0xd4))->fn_00448000();
    ((S1 *)((int)this + 0x124))->fn_00448000();
    this->f178 = 0;
    this->f174 = (int)&g_00546548;
    this->f0 = (int)&g_0054a7e0;
    this->f17c = 0;
    fn_005277d6((int)&g_005d2328);
    return this;
}
