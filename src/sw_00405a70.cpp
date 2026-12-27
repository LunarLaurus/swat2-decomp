// 0x00405a70 OPEN flags=/O2 size=220
// OPEN: DIFFERENT size differs: the object's function "?fn_00405a70@@YAHHPAUS2@@@Z" is 208 bytes, declared 220; DISTANCE order=30 size=12 slots=0 regs_local=1 regs_eval=2 bytes=152
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int f4; int f8; int unkc; unsigned char f10; char unk11; short unk12; int unk14; int unk18; int f1c; int f20; };
struct S3 { int f0; int unk4; };
extern int g_00541cd0;
extern int g_00541cf0;
extern int g_00541d18;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005d2fe0;
int __stdcall fn_00512920(int, int, int, int);

int fn_00405a70(int p1, S2 *p2)
{
    int v0;
    int v1;
    int v2;
    S1 *v3;
    int v4;
    int v5;
    S3 loc8;

    ((int (__stdcall *)(int, int))g_00541d30)(p2->f8, p2->f4);
    ((int (*)(void))g_00541cf0)();
    v0 = g_00541d94;
    v1 = ((int (*)(void))v0)();
    v2 = g_00541d98;
    if (((int (*)(void))v0)()) {
        if ((unsigned char)((char (__stdcall *)(int, int))v2)(0, 0) > 7) {
            goto L00405b00;
        }
        if (((char (__stdcall *)(int, int))v2)(0x2a, 0) == 0) {
            v3 = ((S1 * (__stdcall *)(int, int, int))g_00541d18)((int)&loc8, 0x10, 0);
            if (!fn_00512920(v3->f0, v3->f4, v4, v5)) {
                goto L00405b00;
            }
            if (v1) {
                if (((char (__stdcall *)(int, int))v2)(0x2a, 0) != 0) {
                    goto L00405b42;
                }
            }
        }
    }
L00405b00:
    if (((char (__stdcall *)(int, int))v2)(0, 0) == 8) {
        if (((char (__stdcall *)(int, int))v2)(0x2a, 0) != 0) {
            goto L00405b42;
        }
    }
    if (((int (__stdcall *)(int, int))g_00541cd0)(p2->f1c, p2->f20)) {
        if (!p2->f10) {
            goto L00405b42;
        }
        return 1;
    }
L00405b42:
    return 0;
}
