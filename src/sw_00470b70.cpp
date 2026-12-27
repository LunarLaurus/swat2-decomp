// 0x00470b70 OPEN flags=/O2 size=187
// OPEN: DIFFERENT size differs: the object's function "?fn_00470b70@S2@@QAEPAU1@H@Z" is 112 bytes, declared 187; DISTANCE order=27 size=75 slots=0 regs_local=1 regs_eval=1 bytes=67
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[36]; int f94; int f98; int f9c; int fa0; S2 *fn_00470b70(int); int fn_005049a0(int, int); };
extern int g_00546548;
extern int g_005492b0;
int fn_005275fc(void);

S2 *S2::fn_00470b70(int p1)
{
    this->fn_005049a0(0xf8, p1);
    fn_005275fc();
    this->f98 = 0;
    this->f94 = (int)&g_00546548;
    this->fa0 = 0;
    this->f9c = (int)&g_00546548;
    ((S1 *)((int)this + 0xa4))->fn_00448000();
    ((S1 *)((int)this + 0xf4))->fn_00448000();
    ((S1 *)((int)this + 0x144))->fn_00448000();
    ((S1 *)((int)this + 0x194))->fn_00448000();
    this->f0 = (int)&g_005492b0;
    return this;
}
