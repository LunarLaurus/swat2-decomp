// 0x00525d30 OPEN flags=/O2 size=106
// OPEN: DIFFERENT size differs: the object's function "?fn_00525d30@S2@@QAEPAU1@H@Z" is 64 bytes, declared 106; DISTANCE order=19 size=42 slots=0 regs_local=1 regs_eval=1 bytes=42
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[50]; int fcc; int fd0; int fn_005049a0(int, int); S2 *fn_00525d30(int); };
extern int g_00546548;
extern int g_00552828;

S2 *S2::fn_00525d30(int p1)
{
    this->fn_005049a0(0xad, p1);
    ((S1 *)((int)this + 0x7c))->fn_00448000();
    this->fd0 = 0;
    this->fcc = (int)&g_00546548;
    this->f0 = (int)&g_00552828;
    return this;
}
