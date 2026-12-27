// 0x00437e40 OPEN flags=/O2 size=429
// OPEN: DIFFERENT size differs: the object's function "?fn_00437e40@S2@@QAEHPAUS1@@@Z" is 400 bytes, declared 429; DISTANCE order=111 size=29 slots=0 regs_local=14 regs_eval=4 bytes=353
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int f8; int unkc; unsigned char f10; char unk11; short unk12; int unk14; int unk18; int f1c; int f20; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int f18; int fn_00437e40(S1 *); };
extern int g_00541cf0;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
int __stdcall fn_00437ff0(int, S1 *);

int S2::fn_00437e40(S1 *p1)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v14;
    int v17;
    int v18;
    S1 *v19;

    v0 = this;
    ((int (__stdcall *)(int, int))g_00541d30)(p1->f1c, p1->f20);
    v1 = ((int (*)(void))g_00541cf0)();
    if (v1 == 0) {
        this->f18 = 1;
        return v1;
    }
    v2 = g_00541d94;
    v3 = ((int (*)(void))v2)();
    if (!v3) {
    } else {
        v4 = g_00541d98;
        if (((char (__stdcall *)(int, int))v4)(0, 0) != 1) {
            if (!((char (__stdcall *)(int, int))v4)(0, 0)) {
                goto L00437ecf;
            }
            v5 = ((int (__stdcall *)(int, int))v4)(0, 0);
            if ((char)v5 != 7) {
                v0->f18 = 1;
                return v5;
            }
        }
L00437ecf:
        v3 = 0;
        if (((((int (__stdcall *)(int, int))v4)(1, 0) & 0xff) - p1->f10) <= 0) {
            v3 = 1;
        }
        ((int (__stdcall *)(int, int))g_00541d30)(p1->f8, p1->f4);
        ((int (*)(void))g_00541cf0)();
        ((int (*)(void))v2)();
        v7 = ((int (*)(void))v2)();
        p1 = (S1 *)(((int (__stdcall *)(int, int))v4)(0x26, 0) & 0xff);
        v8 = ((int (__stdcall *)(int, int))v4)(0, 0);
        v9 = v8 & 0xff;
        v10 = ((int (__stdcall *)(int, int))v4)(0, 0);
        v11 = v10 & 0xff;
        v12 = v11 - 0;
        if (!v12) {
            goto L00437f86;
        }
        v14 = v12 - 1;
        if (v14 != 0) {
            v3 = v14;
            v17 = 0;
            v18 = 0;
        } else {
            if (v9 != 0) {
            } else if (!v3) {
                v14 = v3;
            } else {
                v17 = 1;
                v18 = 2;
                goto L00437f9a;
            }
            if (v9 != 7) {
            } else if (!v3) {
                v14 = v3;
            } else {
                v17 = 1;
                v18 = 1;
                goto L00437f9a;
            }
            v3 = v14;
            v17 = 1;
            v18 = 1;
            goto L00437f9a;
L00437f86:
            if (v9 != 1) {
                v3 = v12;
                v17 = 1;
                v18 = 0;
            } else if (!v3) {
                v17 = 1;
                v18 = 0;
            } else {
                v17 = 1;
                v18 = -1;
            }
        }
L00437f9a:
        v0->f18 = v17;
        if (!v18) {
        } else {
            v19 = (S1 *)((int)p1 + v18);
            if ((int)v19 < 1) {
                p1 = (S1 *)1;
            } else {
                if ((int)v19 <= 5) {
                    p1 = v19;
                    goto L00437fcb;
                }
                p1 = (S1 *)5;
            }
L00437fcb:
            ((int (__stdcall *)(int, S1 *))g_00541d9c)(0x26, p1);
            v3 = fn_00437ff0(v7, p1);
        }
    }
    return v3;
}
