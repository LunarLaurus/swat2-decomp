// 0x00405f70 OPEN flags=/O2 size=143
// OPEN: DIFFERENT size differs: the object's function "?fn_00405f70@@YAXDH@Z" is 160 bytes, declared 143 (if the 17 extra bytes are the file's own static init and exit code, declare behind=17 on the header line); DISTANCE order=33 size=17 slots=0 regs_local=0 regs_eval=2 bytes=121
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct Bits8_0_2 { unsigned char b : 2; unsigned char high : 6; };
struct S1 { int f0; unsigned char f4; unsigned char f5; };
struct S2 { S4 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[114]; unsigned char f1c8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; };
extern int g_00541d80;
extern S3 *g_005d2fa0;
S1 *fn_005272b0(int);
int fn_005273d0(S1 *);

void fn_00405f70(char p1, int p2)
{
    short v1;
    S1 *v2;
    int v5;
    int v4;

    v2 = fn_005272b0(v1 + 8);
    v2->f0 = 0x3f;
    v2->f4 = p1;
    ((Bits8_0_2 *)&v2->f5)->b = g_005d2fa0->f1c8;
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    strcpy((char *)((int)v2 + 6), (char *)(v4 - (strlen((const char *)p2) + 1)));
    v5 = g_00541d80;
    if (((int (*)(void))v5)()) {
        ((int (__stdcall *)(S1 *, int))((S2 * (*)(void))v5)()->f0->f4)(v2, v1 + 8);
    }
    fn_005273d0(v2);
}
