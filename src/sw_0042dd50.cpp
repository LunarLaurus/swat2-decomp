// 0x0042dd50 OPEN flags=/O2 size=480
// OPEN: DIFFERENT size differs: the object's function "?fn_0042dd50@@YAXHH@Z" is 448 bytes, declared 480; DISTANCE order=69 size=32 slots=0 regs_local=13 regs_eval=10 bytes=319
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S2 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S2 { int fn_00407b70(int); };
struct S3 { int unk0[87]; S5 *f15c; };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
struct S5 { int unk0[256]; int f400; int f404; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00573cac;
extern S3 *g_005d2fa0;
extern S4 *g_005d2fe0;
int fn_00406250(int);
int fn_0042df30(int, int);
int fn_004f8e00(int);
int fn_004facd0(int);
int fn_004ff0c0(int);
S1 *fn_005272b0(int);
void fn_0052caaa(void);

void fn_0042dd50(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S1 *v8;
    int v9;
    int v10;
    S2 *v11;

    v0 = g_00541d94;
    ((int (*)(void))v0)();
    if (fn_004f8e00(g_005d2fa0->f15c->f404) == 0) {
        if (!fn_004facd0(g_005d2fa0->f15c->f404)) {
            goto L0042dee2;
        }
    }
    if (fn_004ff0c0(g_005d2fa0->f15c->f404)) {
        v1 = g_00541d98;
        if (((char (__stdcall *)(int, int))v1)(0x41, 0) != 0) {
            goto L0042dee2;
        }
        if (((char (__stdcall *)(int, int))v1)(0x43, 0) != 0) {
            goto L0042dee2;
        }
        if (((char (__stdcall *)(int, int))v1)(0x18, 0) != 0) {
            goto L0042dee2;
        }
        if (((char (__stdcall *)(int, int))v1)(0x16, 0) != 0) {
            goto L0042dee2;
        }
        if (((char (__stdcall *)(int, int))v1)(0x17, 0) == 0) {
            g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, int, int, int))v0)(0x2887, 1, 0, 0, 0), v2, v3, v4, v5, 0);
            g_005d2fa0->f15c->f400 = 1;
            fn_00406250(((int (__stdcall *)(int, int, int))v0)(v6, (int)fn_0052caaa, -1));
            fn_0042df30(v7, v6);
            v8 = fn_005272b0(0x80);
            v9 = (int)v8;
            v10 = 0;
            if (!v8) {
                v11 = 0;
L0042debe:
                v10 = -1;
                v11->fn_00407b70(1);
                return;
            }
            v11 = v8->fn_00407530((int)&g_00573cac, 0, 1, 0, 0, 0, 0, 1);
            goto L0042debe;
        }
    }
L0042dee2:
    if (fn_004ff0c0(g_005d2fa0->f15c->f404)) {
        g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, int, int, int))v0)(0x2888, 1, 0, 0, 0), v2, v3, v4, v5, 0);
    }
}
