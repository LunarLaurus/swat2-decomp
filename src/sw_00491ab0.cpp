// 0x00491ab0 OPEN flags=/O2 size=312
// OPEN: DIFFERENT size differs: the object's function "?fn_00491ab0@@YGHHHHHH@Z" is 320 bytes, declared 312 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=111 size=8 slots=4 regs_local=6 regs_eval=17 bytes=236
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int unk0[11]; S3 *f2c; };
struct S3 { int unk0[41]; int fa4; };
extern int g_00541cdc;
extern int g_00541d08;
extern int g_00541d18;
int fn_004a93f0(int, int, int, int, int, int, int);
int fn_004ce370(int, int, int, int);

int __stdcall fn_00491ab0(int p1, int p2, int p3, int p4, int p5)
{
    int v0;
    int v1;
    int v2;
    int v4;
    int v5;
    int v6;
    int v7;
    S1 loc8;

    ((int (__stdcall *)(S1 *))g_00541d18)(&loc8);
    v0 = fn_004ce370(loc8.f0, loc8.f4, p4, p5);
    v1 = ((S2 * (*)(void))g_00541cdc)()->f2c->fa4;
    v2 = 1;
    p4 = 1;
    v7 = v0 + 4;
L00491b0b:
    if ((unsigned int)(((((v7 ^ (v7 >> 0x1f)) - (v7 >> 0x1f)) & 7) ^ (v7 >> 0x1f)) - (v7 >> 0x1f)) > 7) {
        v5 = p2;
        v6 = p3;
        goto L00491b5a;
    }
    switch (((((v7 ^ (v7 >> 0x1f)) - (v7 >> 0x1f)) & 7) ^ (v7 >> 0x1f)) - (v7 >> 0x1f)) {
    case 0:
        goto L00491b2d;
    case 1:
        v5 = p2 + 0x10;
        v6 = p3 - 0x10;
        goto L00491b5a;
    case 2:
        v5 = p2 + 0x10;
        v6 = p3;
        goto L00491b5a;
    case 3:
        v5 = p2 + 0x10;
        v6 = p3 + 0x10;
        goto L00491b5a;
    case 4:
        v4 = p2;
        goto L00491b4a;
    case 5:
        v4 = p2 - 0x10;
L00491b4a:
        v5 = v4;
        v6 = p3 + 0x10;
        goto L00491b5a;
    case 6:
        v5 = p2 - 0x10;
        v6 = p3;
        goto L00491b5a;
    case 7:
        v5 = p2 - 0x10;
        v6 = p3 - 0x10;
L00491b5a:
        if (!((int (__stdcall *)(int, int))g_00541d08)(v5 >> 4, v6 >> 4)) {
            p2 = v5;
            p3 = v6;
        } else {
            if ((((((v7 ^ (v7 >> 0x1f)) - (v7 >> 0x1f)) & 7) ^ (v7 >> 0x1f)) - (v7 >> 0x1f) + p4 * v2) >= 0) {
                v7 = ((((v7 ^ (v7 >> 0x1f)) - (v7 >> 0x1f)) & 7) ^ (v7 >> 0x1f)) - (v7 >> 0x1f) + p4 * v2;
            } else {
                v7 = ((((v7 ^ (v7 >> 0x1f)) - (v7 >> 0x1f)) & 7) ^ (v7 >> 0x1f)) - (v7 >> 0x1f) + p4 * v2 + 8;
            }
            p4 = -p4;
            v2 = v2 + 1;
            if ((v2 + 1) <= 7) {
                goto L00491b0b;
            }
        }
        return fn_004a93f0(p1, p2, p3, 1, 1, 0xea, 1);
    }
L00491b2d:
    v5 = p2;
    v6 = p3 - 0x10;
    goto L00491b5a;
}
