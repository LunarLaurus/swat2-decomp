// 0x005127b0 OPEN flags=/O2 size=231
// OPEN: DIFFERENT size differs: the object's function "?fn_005127b0@@YGXHH@Z" is 224 bytes, declared 231; DISTANCE order=55 size=7 slots=2 regs_local=25 regs_eval=7 bytes=199
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[11]; int f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; S2 *f14; };
extern int g_00541cc4;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d4c;
int __stdcall fn_0052760e(int);

void __stdcall fn_005127b0(int p1, int p2)
{
    S2 *v0;
    S2 *v1;
    S1 *v2;
    int v4;
    int v6;
    int v9;
    S2 *v10;
    S2 *v11;
    S2 *v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v21;
    S2 *v24;

    v0 = 0;
    v1 = 0;
    v2 = ((S1 * (*)(void))g_00541cc4)();
    v4 = v2->f2c;
    v6 = ((int (*)(void))g_00541d10)();
    v24 = 0;
    if (v6 > 0) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((S2 * (__stdcall *)(S2 *))g_00541d14)(v10);
            if (!fn_0052760e(g_00541d4c)) {
                v24 = v10;
            } else {
                v21 = v11->f10;
                v14 = v11->f14;
                if (!v9) {
                } else {
                    v15 = v9 - p1;
                    v16 = (int)v1 - p2;
                    v17 = v21 - p1;
                    v18 = (int)v14 - p2;
                    if ((v16 * v16 + v15 * v15) < (v18 * v18 + v17 * v17)) {
                        v14 = v1;
                        v21 = v9;
                    } else {
                        v0 = v11;
                    }
                }
                if (v0 == 0) {
                    v0 = v11;
                }
                v1 = v14;
                v9 = v21;
            }
            v24 = (S2 *)((int)v24 + 1);
            v10 = v24;
        } while ((int)v10 < v6);
    }
}
