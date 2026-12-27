// 0x0045fbf0 OPEN flags=/O2 /GX size=321
// OPEN: DIFFERENT size differs: the object's function "?fn_0045fbf0@S2@@QAEXXZ" is 336 bytes, declared 321 (if the 15 extra bytes are the file's own static init and exit code, declare behind=15 on the header line); DISTANCE order=30 size=15 slots=0 regs_local=0 regs_eval=6 bytes=145
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[177]; int f2e8; void fn_0045fbf0(void); int fn_0046be90(int); };
struct S3 { };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { S8 *f0; };
struct S8 { int unk0[31]; int f7c; };
extern int g_00541dc4;
extern int g_00541e4c;
extern int g_0057a9e0;
extern int g_005d25b0;
extern S5 *g_005d2fa0;
S6 *__stdcall fn_00527a34(int);
int __stdcall fn_00527a3a(int);
S7 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall RedrawWindow(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

void S2::fn_0045fbf0(void)
{
    S4 *v1;
    S1 *v2;
    S5 *v3;
    int v4;

    v1 = (S4 *)new fn_00407530((int)&g_0057a9e0, 1, 1, 0, 0, 0, 0, 1);
    v1->fn_00407b70(1);
    fn_00527a34(GetParent(this->f20));
    fn_00527a3a(0);
    UpdateWindow(fn_00527a34(GetParent(this->f20))->f20);
    fn_00527a3a(0);
    UpdateWindow(this->f20);
    if (fn_00527a64()) {
        v2 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v2 = 0;
    }
    RedrawWindow(v2->f20, 0, 0, 0x105);
    if (g_005d25b0 == 0xe) {
        v3 = g_005d2fa0;
        if (v3->f474 == 3) {
            if (!v3->f1c8) {
                goto L0045fd20;
            }
            if (this->f2e8) {
                PostMessageA(this->f20, 0x40d, 0, 0);
                return;
            }
            v4 = 1;
            goto L0045fd19;
        }
    }
    v4 = 2;
L0045fd19:
    this->fn_0046be90(v4);
L0045fd20:
    ;
}
