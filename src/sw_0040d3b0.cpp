// 0x0040d3b0 OPEN flags=/O2 size=42
// OPEN: DIFFERENT size differs: the object's function "?fn_0040d3b0@S2@@QAEPAU1@XZ" is 48 bytes, declared 42 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=9 size=6 slots=0 regs_local=0 regs_eval=0 bytes=29
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; S3 *f14; int f18; S2 *fn_0040d3b0(void); int fn_0043f180(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541d94;

S2 *S2::fn_0040d3b0(void)
{
    int v1;

    this->fn_0043f180();
    if (((S1 *)(v1 = 0x48 + ((int (*)(void))g_00541d94)()))->f8 > this->f18) {
        this->f14->f14 = 1;
    }
    return this;
}
