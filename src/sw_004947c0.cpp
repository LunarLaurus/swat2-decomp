// 0x004947c0 OPEN flags=/O2 size=221
// OPEN: DIFFERENT size differs: the object's function "?fn_004947c0@S2@@QAEHXZ" is 224 bytes, declared 221 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=21 size=3 slots=0 regs_local=0 regs_eval=0 bytes=151
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00480990(S3 *); int fn_00480c70(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[132]; int f210; int unk214[11]; int f240; int unk244[910]; int f107c; int unk1080[74]; int f11a8; int fn_004947c0(void); int fn_00494af0(int); int fn_004a5ff0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[19]; S5 *f4c; int f50; int unk54; int unk58; int f5c; };
struct S4 { S3 *fn_00507310(int); };
struct S5 { int f0; };
extern int g_00541e20;
extern S4 *g_005d2fa0;
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_004947c0(void)
{
    int v0;
    int v2;
    S3 *v3;

    this->fn_004a5ff0();
    v0 = SendMessageA(this->f107c, 0x147, 0, 0);
    (v0 - 1) >= 0 ? v0 -= 1 : (v0 = SendMessageA(this->f107c, 0x146, 0, 0) - 1);
    v2 = SendMessageA(this->f107c, 0x150, v0, 0);
    this->f11a8 = v2;
    v3 = g_005d2fa0->fn_00507310(v2);
    this->fn_00494af0(this->f11a8);
    SendMessageA(this->f107c, 0x14e, v0, 0);
    ((S1 *)((int)this + 0x1f0))->fn_00480c70();
    ((S1 *)((int)this + 0x1f0))->fn_00480990(v3);
    if (v3->f5c != 0) {
        goto L0049487e;
    }
    if (v3->f50 == 0) {
        return fn_005278c0(0);
    }
    v3->f5c = v3->f4c->f0;
L0049487e:
    this->f240 = v3->f5c;
    return InvalidateRect(this->f210, 0, 1);
}
