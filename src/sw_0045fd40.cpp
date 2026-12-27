// 0x0045fd40 OPEN flags=/O2 size=221
// OPEN: DIFFERENT size differs: the object's function "?fn_0045fd40@S2@@QAEXXZ" is 160 bytes, declared 221; DISTANCE order=25 size=61 slots=0 regs_local=2 regs_eval=4 bytes=102
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_0045fd40(void); int fn_0046be90(int); };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { S7 *f0; };
struct S7 { int unk0[31]; int f7c; };
extern int g_00541e4c;
extern int g_0057a9e0;
S3 *fn_005272b0(int);
S5 *__stdcall fn_00527a34(int);
int __stdcall fn_00527a3a(int);
S6 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall RedrawWindow(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S2::fn_0045fd40(void)
{
    S3 *v0;
    S4 *v1;
    S1 *v2;

L0045fd40:
    v0 = fn_005272b0(0x80);
    if (!v0) {
        goto L0045fd93;
    }
L0045fd77:
    v1 = v0->fn_00407530((int)&g_0057a9e0, 1, 1, 0, 0, 0, 0, 1);
    goto L0045fd95;
L0045fd93:
    v1 = 0;
L0045fd95:
    v1->fn_00407b70(1);
    fn_00527a34(GetParent(this->f20));
    fn_00527a3a(0);
    UpdateWindow(fn_00527a34(GetParent(this->f20))->f20);
    if (!fn_00527a64()) {
        goto L0045fdee;
    }
L0045fde0:
    v2 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L0045fdf0;
L0045fdee:
    v2 = 0;
L0045fdf0:
    RedrawWindow(v2->f20, 0, 0, 0x105);
    this->fn_0046be90(1);
    return;
}
