// 0x004e3db0 OPEN flags=/O2 size=240
// OPEN: DIFFERENT byte 0 (address 0x004e3db0) differs; DISTANCE order=76 size=0 slots=4 regs_local=0 regs_eval=0 bytes=172
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; S5 *fc; };
struct S2 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int unk4[63]; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[100]; int f190; int unk194; int unk198; };
struct S5 { S6 *f0; };
struct S6 { int f0; };
extern char g_004e3ea0[];
int fn_00527110(void);
int __stdcall fn_00527116(int);
S1 *__stdcall fn_0052711c(S3 *);
int __stdcall fn_00527122(S3 *, int);
int __stdcall fn_00527128(int, S4 *);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(S2 *);

int __stdcall fn_004e3db0(int p1)
{
    int v0;
    S1 *v1;
    S2 loc672;
    S3 loc668;
    S4 loc412;

    fn_00527776();
    v0 = fn_00527128(0x101, &loc412);
    switch (v0) {
    default:
        break;
    case 0x271e:
    case 0x2734:
    case 0x2753:
    case 0x276b:
    case 0x276c:
        return fn_005275de();
    }
    if (v0 != 0) {
        goto L004e3e4c;
    }
    if (fn_00527122(&loc668, 0xff) == 0) {
        if (v1 = fn_0052711c(&loc668)) {
            fn_005277d6(fn_00527116(v1->fc->f0->f0));
        }
    }
    fn_00527110();
L004e3e4c:
    fn_005279b0(&loc672);
    return fn_005275de();
}
