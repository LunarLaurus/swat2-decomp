// 0x0043e250 OPEN flags=/O2 size=159
// OPEN: DIFFERENT size differs: the object's function "?fn_0043e250@@YADHPAUS1@@PAUS4@@@Z" is 160 bytes, declared 159 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=29 size=1 slots=0 regs_local=2 regs_eval=7 bytes=125
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8[11]; };
struct S4 { int f0; int f4; };
extern int g_00541ce4;
extern int g_00541ce8;
extern unsigned int g_00575788;
extern int g_0057578c;
int fn_004915e0(int, int);

char fn_0043e250(int p1, S1 *p2, S4 *p3)
{
    int v2;
    int v0;
    int v1;
    S2 loc60;
    S3 loc52;

    v0 = *(int *)((int)&g_0057578c + p1 * 8);
    loc60.f0 = *(int *)((int)&g_00575788 + p1 * 8) + p2->f0;
    loc60.f4 = 0 + p2->f4;
    ((int (*)(S1 *, S2 *, int, int, S3 *))g_00541ce8)(p2, &loc60, 8, 8, &loc52);
    v1 = g_00541ce4;
    while (((int (*)(S3 *))v1)(&loc52) != 0) {
        if (!fn_004915e0(loc52.f0, loc52.f4)) {
            return 0;
        }
    }
    p3->f0 = v2 = loc60.f0;
    p3->f4 = loc60.f4;
    return 1;
}
