// 0x004234c0 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_004234c0@S1@@QAEHXZ" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=5 size=1 slots=0 regs_local=0 regs_eval=0 bytes=43
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; int unk8; int unkc; int unk10; int f14; S3 *f18; int fn_004234c0(void); int fn_005163b0(void); };
struct S2 { int fn_005249f0(int, int); };
struct S3 { int unk0; int unk4; int f8; };
int fn_004a9140(int, int);
int fn_00524fb0(void);

int S1::fn_004234c0(void)
{
    int v0 = fn_00524fb0();

    this->f14 = 0xe9;
    if (v0 == 0) {
        this->f4->fn_005249f0(0, 0xea);
        return this->fn_005163b0();
    }
    return fn_004a9140(v0, this->f18->f8);
}
