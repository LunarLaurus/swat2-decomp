// 0x0043c7a0 OPEN flags=/O2 size=42
// OPEN: DIFFERENT size differs: the object's function "?fn_0043c7a0@S1@@QAEPAU1@H@Z" is 48 bytes, declared 42 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=13 size=6 slots=0 regs_local=0 regs_eval=0 bytes=19
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; S1 *fn_0043c7a0(int); int fn_0043eda0(int); };
extern int g_005436e0;
extern int g_005436e8;

S1 *S1::fn_0043c7a0(int p1)
{
    this->fn_0043eda0(p1);
    this->f20 = 0;
    this->f1c = 0;
    this->f4 = (int)&g_005436e0;
    this->f0 = (int)&g_005436e8;
    return this;
}
