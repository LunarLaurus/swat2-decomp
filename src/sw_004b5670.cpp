// 0x004b5670 OPEN flags=/O2 size=302
// OPEN: DIFFERENT size differs: the object's function "?fn_004b5670@S1@@QAEHXZ" is 240 bytes, declared 302; DISTANCE order=32 size=62 slots=0 regs_local=3 regs_eval=3 bytes=174
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_004b5670(void); S4 *fn_00527770(int); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0052777c(S2 *); int fn_00527782(int, S5 *); int fn_005278c0(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { S2 *f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
extern int g_00541e20;
extern int g_005779f4;
S2 *fn_005272b0(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_004b5670(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;
    S4 *v4;
    S5 loc16;

    v0 = fn_005272b0(0x80);
    loc16.f0 = v0;
    if (v0) {
        v1 = v0->fn_00407530((int)&g_005779f4, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    v1->fn_00407b70(1);
    v2 = this->fn_00527770(0xe9);
    v3 = this->fn_00527770(0x486);
    if (SendMessageA(v2->f20, 0x188, 0, 0) != -1) {
        v3->fn_005278c0(1);
        v4 = this->fn_00527770(0x487);
        (&loc16)->fn_00527776();
        v2->fn_00527782(SendMessageA(v2->f20, 0x188, 0, 0), &loc16);
        v4->fn_0052777c(loc16.f0);
        return (&loc16)->fn_005275de();
    }
    return v3->fn_005278c0(0);
}
