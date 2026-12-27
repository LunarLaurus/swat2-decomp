// 0x0046e5f0 OPEN flags=/O2 /GX size=308
// OPEN: DIFFERENT size differs: the object's function "?fn_0046e5f0@S1@@QAEHXZ" is 304 bytes, declared 308; DISTANCE order=9 size=4 slots=0 regs_local=0 regs_eval=0 bytes=28
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[28]; S4 *f70; S5 *f74; S6 *f78; S7 *f7c; int f80; int f84; int f88; int fn_0046e5f0(void); };
struct S2 { };
struct S3 { int fn_00407b70(int); };
struct S4 { int fn_004a7db0(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541e20;
extern int g_00575e50;
int fn_00527668(void);
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

int S1::fn_0046e5f0(void)
{
    S3 *v1;
    int v2;
    int v3;
    int v4;
    int v5;

    v1 = (S3 *)new fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    v1->fn_00407b70(1);
    v2 = SendMessageA(this->f74->f20, 0x147, 0, 0);
    v3 = SendMessageA(this->f78->f20, 0x147, 0, 0);
    v4 = SendMessageA(this->f7c->f20, 0x147, 0, 0);
    if (v2 != -1) {
        this->f80 = SendMessageA(this->f74->f20, 0x150, v2, 0);
    }
    if (v3 != -1) {
        this->f84 = SendMessageA(this->f78->f20, 0x150, v3, 0);
    }
    if (v4 != -1) {
        this->f88 = SendMessageA(this->f7c->f20, 0x150, v4, 0);
    }
    fn_005278c0(1);
    v5 = this->f70->fn_004a7db0();
    if (!v5) {
    } else {
        v5 = fn_00527668();
    }
    return v5;
}
