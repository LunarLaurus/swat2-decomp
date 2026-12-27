// 0x0046eb20 OPEN flags=/O2 size=163
// OPEN: DIFFERENT size differs: the object's function "?fn_0046eb20@S2@@QAEPAU1@H@Z" is 96 bytes, declared 163; DISTANCE order=24 size=67 slots=0 regs_local=1 regs_eval=1 bytes=58
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[27]; int f70; S2 *fn_0046eb20(int); int fn_00504950(void); };
extern int g_00548df8;

S2 *S2::fn_0046eb20(int p1)
{
L0046eb20:
    this->fn_00504950();
    ((S1 *)((int)this + 0x74))->fn_00448000();
    ((S1 *)((int)this + 0xc4))->fn_00448000();
    ((S1 *)((int)this + 0x114))->fn_00448000();
    ((S1 *)((int)this + 0x164))->fn_00448000();
    ((S1 *)((int)this + 0x1b4))->fn_00448000();
    ((S1 *)((int)this + 0x204))->fn_00448000();
    this->f70 = p1;
    this->f0 = (int)&g_00548df8;
    return this;
}
