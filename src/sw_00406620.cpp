// 0x00406620 OPEN flags=/O2 size=71
// OPEN: DIFFERENT size differs: the object's function "?fn_00406620@@YAXH@Z" is 64 bytes, declared 71; DISTANCE order=10 size=7 slots=0 regs_local=0 regs_eval=0 bytes=29
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int unk8; int fc; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int f4; };
extern int g_00541c48;
extern int g_00541d80;
S1 *fn_005272b0(int);
int fn_005273d0(S1 *);

void fn_00406620(int p1)
{
    S1 *v0;

    ((int (__stdcall *)(int, int))g_00541c48)((int)(v0 = fn_005272b0(0x10)) + 4, (int)v0 + 8);
    v0->f0 = 0x59;
    ((int (__stdcall *)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(v0, 0x10);
    fn_005273d0(v0);
}
