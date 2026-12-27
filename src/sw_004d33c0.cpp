// 0x004d33c0 MATCH flags=/O2 /GX size=151
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_004d33c0(void); };
struct S2 { };
struct S3 { int fn_00407b70(int); };
struct S4 { int fn_00482de0(void); };
extern int g_00583f84;
S4 *__stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

int S1::fn_004d33c0(void)
{
    S3 *v1;

    v1 = (S3 *)new fn_00407530((int)&g_00583f84, 0, 1, 0, 0, 0, 0, 1);
    v1->fn_00407b70(1);
    Sleep(0x1f4);
    return fn_00527a34(GetParent(this->f20))->fn_00482de0();
}
