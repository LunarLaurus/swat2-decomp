// 0x004779d0 OPEN flags=/O2 size=279
// OPEN: DIFFERENT size differs: the object's function "?fn_004779d0@@YAXHHPAUS1@@@Z" is 256 bytes, declared 279; DISTANCE order=86 size=23 slots=2 regs_local=8 regs_eval=6 bytes=217
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int f0; };
struct S3 { int f0; int f4; int f8; int unkc; int unk10; };
int fn_00477930(int, int, int, S3 *);
int fn_005275de(void);
int __stdcall fn_0052799e(int, int);
int __stdcall fn_00527d10(int);
int __stdcall fn_00527d16(int, int);
int __stdcall fn_00527d1c(S1 *, int);

void fn_004779d0(int p1, int p2, S1 *p3)
{
    int v0;
    S1 *v1;
    int v3;
    int v5;
    int v8;
    int v9;
    int v10;
    S1 *v11;
    S3 loc20;

    fn_00527d1c(0, -1);
    v1 = p3;
    p3 = 0;
    loc20.f4 = strlen((const char *)v0);
    v11 = 0;
L00477a12:
    v3 = (int)v11 + v0;
    v8 = fn_00477930(p1, v3, p2, &loc20);
    if (v8 == -1) {
        goto L00477aac;
    }
    p3 = (S1 *)((int)p3 + 1);
    if (!loc20.f0) {
        goto L00477a50;
    }
    v11 = (S1 *)((int)v11 + 2);
    v8 = -v8;
    goto L00477a87;
L00477a50:
    fn_00527d16(v3, v8);
    v5 = fn_00527d10(0x20);
    if (v5 == -1) {
    } else {
        v8 = v5 + 1;
    }
    fn_005275de();
L00477a87:
    v9 = v8 ^ (v8 >> 0x1f);
    v10 = v9 - (v8 >> 0x1f);
    v11 = (S1 *)((int)v11 + v10);
    fn_0052799e(v1->f8, v8);
    if ((int)v11 < loc20.f4) {
        goto L00477a12;
    }
    goto L00477ad2;
L00477aac:
    if (!p3) {
        goto L00477ad1;
    }
    fn_0052799e(v1->f8, strlen((const char *)((int)v11 + v0)));
L00477ad1:
    p3 = (S1 *)((int)p3 + 1);
L00477ad2:
    ;
}
