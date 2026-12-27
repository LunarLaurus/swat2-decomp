// 0x004b7350 OPEN flags=/O2 size=55
// OPEN: DIFFERENT size differs: the object's function "?fn_004b7350@S2@@QAEPAU1@PAUS3@@@Z" is 64 bytes, declared 55 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=12 size=9 slots=0 regs_local=0 regs_eval=0 bytes=33
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int unk0[9]; S1 *f24; unsigned int f28; S2 *fn_004b7350(S3 *); };
struct S3 { int f0; };
int __stdcall fn_00527854(int);

S2 *S2::fn_004b7350(S3 *p1)
{
    if (((int)this->f24 + 4) > this->f28) {
        fn_00527854((int)this->f24 - this->f28 + 4);
    }
    p1->f0 = this->f24->f0;
    this->f24 = (S1 *)((int)this->f24 + 4);
    return this;
}
