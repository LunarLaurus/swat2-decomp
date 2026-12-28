// 0x00471cc0 OPEN flags=/O2 /GX size=149
// OPEN: DIFFERENT size differs: the object's function "?fn_00471cc0@S1@@QAEHXZ" is 160 bytes, declared 149 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=53 size=11 slots=0 regs_local=2 regs_eval=0 bytes=83
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00471cc0(void); };
struct S2 { };
struct S3 { int fn_0052777c(int); };
struct S4 { int fn_005275de(void); };
extern int g_00583f84;
S4 *__stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);
struct fn_00527776 { void *operator new(unsigned int); };
struct fn_00404670 : fn_00527776 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00527770, 0x80 bytes, members and their offsets unknown
struct fn_00527770 : fn_00404670 { fn_00527770(int, int, int, int, int, int, int, int); char pad[0x80]; };

int S1::fn_00471cc0(void)
{
    S3 *v1;

    v1 = (S3 *)new fn_00527770((int)&g_00583f84, 0, 1, 0, 0, 0, 0, 1);
    v1->fn_0052777c(1);
    Sleep(0x1f4);
    return fn_00527a34(GetParent(this->f20))->fn_005275de();
}
