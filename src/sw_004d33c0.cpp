// 0x004d33c0 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_004d33c0@S1@@QAEXXZ" is 96 bytes, declared 151; DISTANCE order=13 size=55 slots=0 regs_local=1 regs_eval=0 bytes=58
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_004d33c0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int fn_00482de0(void); };
extern int g_00583f84;
S2 *fn_005272b0(int);
S4 *__stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);

void S1::fn_004d33c0(void)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_005272b0(0x80);
    if (v0) {
        v1 = v0->fn_00407530((int)&g_00583f84, 0, 1, 0, 0, 0, 0, 1);
        goto L004d3414;
    }
    v1 = 0;
L004d3414:
    v1->fn_00407b70(1);
    Sleep(0x1f4);
    fn_00527a34(GetParent(this->f20))->fn_00482de0();
}
