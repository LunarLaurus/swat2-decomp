// 0x0046ec00 OPEN flags=/O2 size=166
// OPEN: DIFFERENT size differs: the object's function "?fn_0046ec00@S2@@QAEPAU1@H@Z" is 96 bytes, declared 166; DISTANCE order=21 size=70 slots=0 regs_local=1 regs_eval=1 bytes=57
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; S2 *fn_0046ec00(int); int fn_005049a0(int, int); };
extern int g_00548df8;

S2 *S2::fn_0046ec00(int p1)
{
L0046ec00:
    this->fn_005049a0(0xf4, p1);
    ((S1 *)((int)this + 0x74))->fn_00448000();
    ((S1 *)((int)this + 0xc4))->fn_00448000();
    ((S1 *)((int)this + 0x114))->fn_00448000();
    ((S1 *)((int)this + 0x164))->fn_00448000();
    ((S1 *)((int)this + 0x1b4))->fn_00448000();
    ((S1 *)((int)this + 0x204))->fn_00448000();
    this->f0 = (int)&g_00548df8;
    return this;
}
