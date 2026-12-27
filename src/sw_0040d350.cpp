// 0x0040d350 OPEN flags=/O2 size=91
// OPEN: DIFFERENT size differs: the object's function "?fn_0040d350@S2@@QAEHXZ" is 96 bytes, declared 91 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=9 size=5 slots=0 regs_local=0 regs_eval=0 bytes=20
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; S3 *f4; int unk8; int unkc; int unk10; S4 *f14; int f18; int fn_0040d350(void); };
struct S3 { int fn_00525000(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; int f20; int f24; };
extern int g_00541d94;
int fn_004a9780(int, int, int, int);

int S2::fn_0040d350(void)
{
    S3 *v0;
    int v6;
    S1 *v5;

    v0 = this->f4;
    if (v0->fn_00525000() == 0) {
        this->f14->f14 = 1;
        this->f14->f18 = 1;
        return 1;
    }
    fn_004a9780(v0->fn_00525000(), this->f14->f24, this->f14->f20, 0xea);
    v5 = (S1 *)(((int (*)(void))g_00541d94)() + 0x48);
    this->f18 = v6 = v5->f8;
    return v6;
}
