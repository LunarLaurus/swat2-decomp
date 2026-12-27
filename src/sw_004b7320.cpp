// 0x004b7320 OPEN flags=/O2 size=47
// OPEN: DIFFERENT size differs: the object's function "?fn_004b7320@S2@@QAEPAU1@H@Z" is 48 bytes, declared 47 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=4 size=1 slots=0 regs_local=0 regs_eval=0 bytes=28
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[9]; S1 *f24; int f28; S2 *fn_004b7320(int); };
int fn_0052785a(void);

S2 *S2::fn_004b7320(int p1)
{
    if ((unsigned int)(4 + (int)this->f24) > this->f28) {
        fn_0052785a();
    }
    this->f24->f0 = p1;
    this->f24 = (S1 *)((int)this->f24 + 4);
    return this;
}
