// 0x00405f70 OPEN flags=/O2 /GX size=143
// OPEN: DIFFERENT size differs: the object's function "?fn_00405f70@@YAHDH@Z" is 160 bytes, declared 143 (if the 17 extra bytes are the file's own static init and exit code, declare behind=17 on the header line); DISTANCE order=40 size=17 slots=0 regs_local=1 regs_eval=10 bytes=126
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct Bits8_0_2 { unsigned char b : 2; unsigned char high : 6; };
struct S1 { int f0; unsigned char f4; unsigned char f5; };
struct S2 { S4 *f0; };
struct S3 { int unk0[114]; unsigned char f1c8; };
struct S4 { int unk0; int f4; };
extern int g_00541d80;
extern S3 *g_005d2fa0;
S1 *fn_005272b0(int);
int fn_005273d0(S1 *);

int fn_00405f70(char p1, int p2)
{
    int v0;
    int v1;
    S1 *v2;
    unsigned char v3;
    int v4;
    int v5;

    v0 = v1 + 8;
    v2 = fn_005272b0(v0);
    v2->f0 = 0x3f;
    v2->f4 = p1;
    v3 = v2->f5;
    ((Bits8_0_2 *)&v2->f5)->b = g_005d2fa0->f1c8;
    strcpy((char *)((int)v2 + 6), (char *)(v4 - (strlen((const char *)p2) + 1)));
    v5 = g_00541d80;
    if (((int (*)(void))v5)()) {
        ((int (__stdcall *)(S1 *, int))((S2 * (*)(void))v5)()->f0->f4)(v2, v0);
    }
    return fn_005273d0(v2);
}
