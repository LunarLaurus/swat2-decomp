// 0x00406130 OPEN flags=/O2 size=129
// OPEN: DIFFERENT size differs: the object's function "?fn_00406130@@YAXPAUS4@@HHDF@Z" is 128 bytes, declared 129; DISTANCE order=41 size=1 slots=0 regs_local=0 regs_eval=11 bytes=94
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; };
struct S2 { int f0; unsigned char f4; char unk5; unsigned short f6; unsigned char f8; char unk9; short unka; };
struct S3 { S6 *f0; };
struct S4 { int unk0[9]; char unk24; unsigned char f25; };
struct S5 { int f0; };
struct S6 { int unk0; int f4; };
extern int g_00541c44;
extern int g_00541d80;

void fn_00406130(S4 *p1, int p2, int p3, char p4, short p5)
{
    S2 loc24;
    S5 loc12;
    S1 loc8;

    loc24.f0 = 0x4b;
    if (p1 == 0) {
        loc24.f8 = (char)(int)p1;
        goto L00406160;
    }
    loc24.f8 = p1->f25;
    ((int (__stdcall *)(int, S1 *))g_00541c44)((int)&loc12, &loc8);
L00406160:
    loc24.f6 = p5;
    loc24.f4 = ((loc24.f4 ^ (((p3 != 0) ^ loc24.f4) & 1)) & -7) | ((p4 & 3) << 1);
    loc8.f4 = p2;
    ((int (*)(S2 *, int))((S3 * (*)(void))g_00541d80)()->f0->f4)(&loc24, 0x18);
}
