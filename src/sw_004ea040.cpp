// 0x004ea040 OPEN flags=/O2 size=111
// OPEN: DIFFERENT size differs: the object's function "?fn_004ea040@S3@@QAEPAUS4@@XZ" is 112 bytes, declared 111 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=7 size=1 slots=0 regs_local=8 regs_eval=0 bytes=55
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00521b00(int); };
struct S2 { int fn_005219d0(int, int); };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int f2c; S4 *fn_004ea040(void); };
struct S4 { int f0; };
struct S5 { int fn_0047df10(int); };
extern S4 *g_00541c28;
extern int g_00541d94;
extern S5 *g_005d24d0;
int fn_00401000(int, int, int);

S4 *S3::fn_004ea040(void)
{
    S2 *v3;
    int v0;
    int v1;
    S4 *v2;

    if (fn_00401000(this->f2c, 0x1d, 0)) {
        v0 = g_005d24d0->fn_0047df10(0x1d);
        v1 = g_00541d94;
        ((S1 * (*)(void))g_00541d94)()->fn_00521b00(0);
        v3 = ((S2 * (*)(void))v1)();
        v3->fn_005219d0(v0, 0);
        this->f8 = 1;
    }
    if ((unsigned int)((v2 = g_00541c28)->f0 - this->f28) > 10000) {
        this->f8 = 1;
    }
    return v2;
}
