// 0x004067b0 OPEN flags=/O2 size=120
// OPEN: DIFFERENT size differs: the object's function "?fn_004067b0@@YAXH@Z" is 112 bytes, declared 120; DISTANCE order=14 size=8 slots=0 regs_local=1 regs_eval=5 bytes=80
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
struct S1 { int unk0; int f4; int f8; unsigned char fc; char unkd; short unke; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { S9 *f0; };
struct S5 { int unk0[9]; char unk24; unsigned char f25; };
struct S6 { int f0; };
struct S7 { int f0; };
struct S8 { int f0; };
struct S9 { int unk0; int f4; };
extern int g_00541c44;
extern int g_00541c48;
extern int g_00541d80;

void fn_004067b0(int p1)
{
    int v0;
    S5 *v2;
    S2 loc36;
    S3 loc32;
    S6 loc28;
    S7 loc24;
    S8 loc20;
    S1 loc16;

    v0 = g_00541c48;
    loc32.f0 = 0x60;
    ((int (__stdcall *)(int, int))v0)((int)&loc28, (int)&loc24);
    ((int (__stdcall *)(int, S1 *))v0)((int)&loc20, &loc16);
    ((int (__stdcall *)(int, S2 *))g_00541c44)((int)&p1, &loc36);
    loc16.f4 = p1;
    loc16.f8 = loc36.f0;
    loc16.fc = v2->f25;
    ((int (*)(S3 *, int))((S4 * (*)(void))g_00541d80)()->f0->f4)(&loc32, 0x20);
}
