// 0x00416780 OPEN flags=/O2 size=65
// OPEN: DIFFERENT size differs: the object's function "?fn_00416780@S1@@QAEPAUS2@@XZ" is 64 bytes, declared 65; DISTANCE order=6 size=1 slots=0 regs_local=0 regs_eval=0 bytes=24
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; S2 *f8; int unkc; int unk10; S3 *f14; S2 *fn_00416780(void); int fn_004167d0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int fn_004723a0(void); };
extern int g_00541d94;
extern int g_00541d9c;

S2 *S1::fn_00416780(void)
{
    S2 *v2;
    S2 *v1;

    if (this->fn_004167d0() == 0) {
        this->f14->fn_004723a0();
        (v2 = this->f8)->f14 = 1;
        return v2;
    }
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d9c)(0x4b, 1);
    (v1 = this->f8)->f14 = 1;
    return v1;
}
