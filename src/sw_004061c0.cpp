// 0x004061c0 OPEN flags=/O2 size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_004061c0@@YAHPAUS3@@DD@Z" is 128 bytes, declared 131; DISTANCE order=17 size=3 slots=0 regs_local=0 regs_eval=15 bytes=84
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; unsigned char f4; unsigned char f5; unsigned char f6; char unk7; };
struct S2 { S5 *f0; };
struct S3 { int unk0[19]; unsigned char f4c; char unk4d; short unk4e; unsigned char f50; char unk51; short unk52; int unk54[52]; unsigned char f124; };
struct S4 { int unk0[87]; S6 *f15c; };
struct S5 { int unk0; int f4; };
struct S6 { char fn_0050f340(S3 *); };
extern int g_00541d80;
extern S4 *g_005d2fa0;

int fn_004061c0(S3 *p1, char p2, char p3)
{
    S1 loc8;

L004061c0:
    loc8.f0 = 0x4d;
    loc8.f4 = g_005d2fa0->f15c->fn_0050f340(p1);
    loc8.f6 = (((((p1->f50 & 1) << 1) | (((loc8.f6 & 0xfb) | ((p3 & 1) << 2)) & -3)) ^ ((p1->f4c ^ (((p1->f50 & 1) << 1) | (((loc8.f6 & 0xfb) | ((p3 & 1) << 2)) & -3))) & 1)) & -9) | ((p2 & 1) << 3);
    loc8.f5 = p1->f124;
    return ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc8, 8);
}
