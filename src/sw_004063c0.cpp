// 0x004063c0 OPEN flags=/O2 size=117
// OPEN: DIFFERENT size differs: the object's function "?fn_004063c0@@YAXPAUS5@@PAUS6@@H@Z" is 112 bytes, declared 117; DISTANCE order=36 size=5 slots=0 regs_local=10 regs_eval=5 bytes=97
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int f0; unsigned char f4; char unk5; short unk6; };
struct S2 { int f0; unsigned char f4; char unk5; short unk6; };
struct S3 { int f0; int f4; };
struct S4 { S9 *f0; };
struct S5 { int unk0[9]; char unk24; unsigned char f25; short unk26; int unk28; int f2c; };
struct S6 { int unk0[9]; char unk24; unsigned char f25; short unk26; int unk28; int f2c; };
struct S7 { int f0; };
struct S8 { int f0; };
struct S9 { int unk0; int f4; };
extern int g_00541c44;
extern int g_00541d80;

void fn_004063c0(S5 *p1, S6 *p2, int p3)
{
    int v0;
    S3 loc32;
    S7 loc24;
    S1 loc20;
    S8 loc12;
    S2 loc8;

    v0 = g_00541c44;
    loc32.f0 = 0x51;
    loc32.f4 = p3;
    ((int (__stdcall *)(int, S1 *))v0)((int)&loc24, &loc20);
    loc20.f4 = p1->f25;
    loc20.f0 = p1->f2c;
    ((int (__stdcall *)(int, S2 *))v0)((int)&loc12, &loc8);
    loc8.f4 = p2->f25;
    loc8.f0 = p2->f2c;
    ((int (*)(S3 *, int))((S4 * (*)(void))g_00541d80)()->f0->f4)(&loc32, 0x20);
}
