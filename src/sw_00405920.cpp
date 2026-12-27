// 0x00405920 OPEN flags=/O2 size=329
// OPEN: DIFFERENT size differs: the object's function "?fn_00405920@@YAHHPAUS3@@@Z" is 304 bytes, declared 329; DISTANCE order=57 size=25 slots=0 regs_local=11 regs_eval=9 bytes=234
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int f4; int f8; int unkc; short unk10; unsigned short f12; unsigned short f14; short unk16; int unk18; int f1c; int f20; };
struct S4 { int f0; int unk4; };
extern int g_00541cd0;
extern int g_00541cf0;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005d2fe0;
int __stdcall fn_00512920(int, int, int, int);

int fn_00405920(int p1, S3 *p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;
    int v5;
    int v6;
    int v7;
    S2 *v8;
    int v9;
    S4 loc8;

    ((int (__stdcall *)(int, int))g_00541d30)(p2->f8, p2->f4);
    ((int (*)(void))g_00541cf0)();
    v0 = g_00541d94;
    v1 = ((int (*)(void))v0)();
    v2 = ((int (*)(void))v0)();
    v3 = g_00541d98;
    if (v2) {
        if ((unsigned char)((char (__stdcall *)(int, int))v3)(0, 0) > 7) {
            goto L004059ba;
        }
        if (((char (__stdcall *)(int, int))v3)(0x2a, 0) == 0) {
            v4 = ((S1 * (__stdcall *)(int, int, int))g_00541d18)((int)&loc8, 0x10, 0);
            if (!fn_00512920(v4->f0, v4->f4, v5, v6)) {
                goto L004059ba;
            }
            if (v1) {
                if (!((char (__stdcall *)(int, int))v3)(0x2a, 0)) {
                    goto L004059ba;
                }
                return 0;
            }
        }
    }
L004059ba:
    if (((char (__stdcall *)(int, int))v3)(0, 0) == 8) {
        if (!((char (__stdcall *)(int, int))v3)(0x2a, 0)) {
            goto L004059dc;
        }
        return 0;
    }
L004059dc:
    v7 = ((int (__stdcall *)(int, int))g_00541cd0)(p2->f1c, p2->f20);
    if (v7 != 0) {
        return 1;
    }
    if (v1) {
        if (!v2) {
            goto L00405a1a;
        }
        if (((char (__stdcall *)(int, int))v3)(v7, v7) == 0) {
            if (((char (__stdcall *)(int, int))v3)(0, 0) != 0) {
                goto L00405a1a;
            }
            return 0;
        }
    }
L00405a1a:
    v8 = ((S2 * (__stdcall *)(int, short, short))g_00541d18)((int)&loc8, p2->f12, p2->f14);
    return ((int (*)(int, int))g_00541d1c)(v8->f0, v8->f4) < v9;
}
