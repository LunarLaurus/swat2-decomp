// 0x004859a0 OPEN flags=/O2 size=124
// OPEN: DIFFERENT byte 7 (address 0x004859a7) differs; DISTANCE order=18 size=0 slots=0 regs_local=9 regs_eval=5 bytes=58
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
struct S1 { S4 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S1 *f4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[244]; int f3d0; int f3d4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541ac4;
extern S3 *g_005d2fa0;
int __stdcall fn_00527614(int, S4 *);

char __stdcall fn_004859a0(int p1, S2 *p2, int p3)
{
    int v1;
    int v4;
    S4 *v6;
    int v8;
    S1 *v9;

    if ((v1 = g_005d2fa0->f3d4) <= 0) {
        goto L00485a15;
    }
    v4 = 0;
    goto L004859cd;
L004859c7:
L004859cd:
    v6 = (S4 *)((int *)g_005d2fa0->f3d0)[v4];
    if ((v6->f20 != (int)((class CGame *)g_005d2fa0)->GetPlayerID()) || (v6->f8 != p1)) {
        goto L00485a09;
    }
    if (p2->f8 <= 0) {
        goto L00485a00;
    }
    v9 = p2->f4;
    v8 = 0;
    while (1) {
        if (v6 == v9->f0) {
            goto L00485a00;
        }
        if (++v8 >= p2->f8) {
            break;
        }
        v9 = (S1 *)((int)v9 + 4);
    }
L00485a00:
    fn_00527614(p2->f8, v6);
L00485a09:
    if (++v4 < v1) {
        goto L004859c7;
    }
L00485a15:
    return 0;
}
