// 0x00523330 OPEN flags=/O2 size=211
// OPEN: DIFFERENT size differs: the object's function "?fn_00523330@S2@@QAEPAUS3@@HHHH@Z" is 208 bytes, declared 211; DISTANCE order=25 size=3 slots=0 regs_local=9 regs_eval=2 bytes=163
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; };
struct S2 { S3 *fn_00442980(S4 *); S3 *fn_00523330(int, int, int, int); };
struct S3 { int unk0; int unk4; int f8; int unkc[16]; int f4c; int f50; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; int f24; };
struct S5 { int f0; int unk4; };
struct S6 { int unk0[58]; int fe8; };
extern int g_00541d18;
extern int g_00542428;
extern int g_005d0afc;
S6 *fn_005027a0(void);
S3 *__stdcall fn_005127b0(int, int);
S4 *fn_005272b0(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

S3 *S2::fn_00523330(int p1, int p2, int p3, int p4)
{
    S2 *v0;
    S1 *v1;
    int v3;
    int v5;
    S4 *v7;
    S3 *v9;
    S5 loc8;

    v0 = this;
    fn_005027a0();
    if (p1 == 0) {
        if (p2 != 0) {
            goto L0052336c;
        }
        v1 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8);
        v5 = v1->f4;
        v3 = v1->f0;
    } else {
L0052336c:
        v5 = p2;
        v3 = p1;
    }
    v9 = fn_005127b0(v3, v5);
    if (!v9) {
    } else {
        if ((char)!_mbscmp(v9->f8, (int)&g_005d0afc) == 0) {
            if (p1 != 0) {
                goto L005233ae;
            }
            if (p2 != 0) {
                goto L005233ae;
            }
        }
        v5 = v9->f50;
        v3 = v9->f4c;
L005233ae:
        v7 = fn_005272b0(0x28);
        if (v7) {
            v7->f4 = 0;
            v7->f1c = 0;
            v7->f20 = 0;
            v7->f0 = (int)&g_00542428;
        } else {
            v7 = 0;
        }
        v7->f24 = 0;
        v7->fc = v3;
        v7->f20 = p4;
        v7->f4 = 0x4b;
        v7->f8 = p3;
        v7->f10 = v5;
        v9 = v0->fn_00442980(v7);
    }
    return v9;
}
