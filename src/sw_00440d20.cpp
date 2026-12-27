// 0x00440d20 OPEN flags=/O2 size=125
// OPEN: DIFFERENT size differs: the object's function "?fn_00440d20@S2@@QAEPAU1@H@Z" is 80 bytes, declared 125; DISTANCE order=22 size=45 slots=0 regs_local=1 regs_eval=1 bytes=48
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[71]; int f120; int f124; S2 *fn_00440d20(int); int fn_005049a0(int, int); };
extern int g_00546470;
extern int g_00546548;

S2 *S2::fn_00440d20(int p1)
{
    this->fn_005049a0(0xf9, p1);
    ((S1 *)((int)this + 0x80))->fn_00448000();
    ((S1 *)((int)this + 0xd0))->fn_00448000();
    this->f124 = 0;
    this->f120 = (int)&g_00546548;
    this->f0 = (int)&g_00546470;
    return this;
}
