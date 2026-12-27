// 0x004053d0 OPEN flags=/O2 size=98
// OPEN: DIFFERENT size differs: the object's function "?fn_004053d0@@YAHH@Z" is 80 bytes, declared 98; DISTANCE order=7 size=18 slots=0 regs_local=0 regs_eval=6 bytes=60
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int unk0[86]; S3 *f158; };
struct S3 { int unk0[41]; int fa4; };
extern int g_00541d08;
extern int g_00541d18;
extern S2 *g_005d2fa0;
int fn_00405290(int, int);

int fn_004053d0(int p1)
{
    S1 loc8;

    ((int (__stdcall *)(S1 *))g_00541d18)(&loc8);
    return fn_00405290(loc8.f0, loc8.f4) && (((int (__stdcall *)(int, int))g_00541d08)(loc8.f0 >> 4, loc8.f4 >> 4) == 0) ? 1 : 0;
}
