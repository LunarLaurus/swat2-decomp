// 0x00437e40 OPEN flags=/O2 size=429
// OPEN: DIFFERENT size differs: the object's function "?fn_00437e40@S2@@QAEXPAUS1@@@Z" is 352 bytes, declared 429; DISTANCE order=93 size=77 slots=2 regs_local=22 regs_eval=12 bytes=301
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int f8; int unkc; unsigned char f10; char unk11; short unk12; int unk14; int unk18; int f1c; int f20; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int f18; void fn_00437e40(S1 *); };
extern int g_00541cf0;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
int __stdcall fn_00437ff0(int, S1 *);

void S2::fn_00437e40(S1 *p1)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S1 *v12;

    v0 = this;
    ((int (__stdcall *)(int, int))g_00541d30)(p1->f1c, p1->f20);
    if (((int (*)(void))g_00541cf0)() == 0) {
        this->f18 = 1;
        return;
    }
    v1 = g_00541d94;
    if (!((int (*)(void))v1)()) {
        goto L00437fe3;
    }
    v2 = g_00541d98;
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 1) {
        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
            goto L00437ecf;
        }
        if (((char (__stdcall *)(int, int))v2)(0, 0) == 7) {
            goto L00437ecf;
        }
        v0->f18 = 1;
        return;
    }
L00437ecf:
    v3 = 0;
    if (((((int (__stdcall *)(int, int))v2)(1, 0) & 0xff) - p1->f10) <= 0) {
        v3 = 1;
    }
    ((int (__stdcall *)(int, int))g_00541d30)(p1->f8, p1->f4);
    ((int (*)(void))g_00541cf0)();
    ((int (*)(void))v1)();
    v4 = ((int (*)(void))v1)();
    p1 = (S1 *)(((int (__stdcall *)(int, int))v2)(0x26, 0) & 0xff);
    v5 = ((int (__stdcall *)(int, int))v2)(0, 0);
    v6 = v5 & 0xff;
    v7 = ((int (__stdcall *)(int, int))v2)(0, 0);
    v8 = v7 & 0xff;
    v9 = v8 - 0;
    if (!v9) {
        goto L00437f86;
    }
    if (v9 - 1) {
        v10 = 0;
        v11 = 0;
    } else if (v6 == 0) {
        if (!v3) {
            goto L00437f6b;
        }
        v10 = 1;
        v11 = 2;
    } else {
L00437f6b:
        if (v6 != 7) {
            goto L00437f7f;
        }
        if (v3) {
            v10 = 1;
            v11 = 1;
        } else {
L00437f7f:
            v10 = 1;
            v11 = 1;
            goto L00437f9a;
L00437f86:
            if (v6 != 1) {
                v10 = 1;
                v11 = 0;
            } else if (!v3) {
                v10 = 1;
                v11 = 0;
            } else {
                v10 = 1;
                v11 = -1;
            }
        }
    }
L00437f9a:
    v0->f18 = v10;
    if (!v11) {
        goto L00437fe3;
    }
    v12 = (S1 *)((int)p1 + v11);
    if ((int)v12 < 1) {
        p1 = (S1 *)1;
    } else {
        if ((int)v12 <= 5) {
            p1 = v12;
            goto L00437fcb;
        }
        p1 = (S1 *)5;
    }
L00437fcb:
    ((int (__stdcall *)(int, S1 *))g_00541d9c)(0x26, p1);
    fn_00437ff0(v4, p1);
L00437fe3:
    ;
}
