// 0x004859a0 OPEN flags=/O2 size=124
// OPEN: DIFFERENT byte 7 (address 0x004859a7) differs; DISTANCE order=24 size=0 slots=0 regs_local=4 regs_eval=7 bytes=101
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
struct S1 { S4 *f0; };
struct S2 { int unk0; S1 *f4; int f8; };
struct S3 { int unk0[244]; int f3d0; int f3d4; };
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541ac4;
extern S3 *g_005d2fa0;
int __stdcall fn_00527614(int, S4 *);

void __stdcall fn_004859a0(int p1, S2 *p2, int p3)
{
    S3 *v0;
    int v1;
    int v2;
    S3 *v3;
    int v4;
    int v5;
    S4 *v6;
    int v7;
    int v8;
    S1 *v9;
    int v10;
    int v11;

L004859a0:
    v0 = g_005d2fa0;
    v1 = v0->f3d4;
    v2 = v1;
    if (v1 <= 0) {
        goto L00485a15;
    }
L004859b8:
    v3 = v0;
    v4 = 0;
    goto L004859cd;
L004859c7:
    v3 = g_005d2fa0;
L004859cd:
    v5 = v3->f3d0;
    v6 = (S4 *)((int *)v5)[v4];
    if (v6->f20 != (int)((class CGame *)v3)->GetPlayerID()) {
        goto L00485a09;
    }
L004859dd:
    if (v6->f8 != p1) {
        goto L00485a09;
    }
L004859e8:
    v7 = p2->f8;
    if (v7 <= 0) {
        goto L00485a00;
    }
L004859f1:
    v8 = 0;
    v9 = p2->f4;
L004859f4:
    if (v6 == v9->f0) {
        goto L00485a00;
    }
L004859f8:
    v10 = v8 + 1;
    if (v10 < v7) {
        v8 = v10;
        v9 = (S1 *)((int)v9 + 4);
        goto L004859f4;
    }
L00485a00:
    fn_00527614(v7, v6);
L00485a09:
    v4 += 1;
    if (v4 < v2) {
        goto L004859c7;
    }
L00485a12:
L00485a15:
    return;
}
