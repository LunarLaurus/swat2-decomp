// 0x00489720 OPEN flags=/O2 size=132
// OPEN: DIFFERENT size differs: the object's function "?fn_00489720@S1@@QAEPAUS2@@XZ" is 144 bytes, declared 132 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=27 size=12 slots=0 regs_local=9 regs_eval=11 bytes=123
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[76]; S2 *f130; S2 *fn_00489720(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int f0; int f4; int f8; int fc; };
S2 *fn_00527cbc(int, int, unsigned int, unsigned int);
extern "C" __declspec(dllimport) short __stdcall GetClientRect(int, S3 *);

S2 *S1::fn_00489720(void)
{
    S2 *v0;
    int v1;
    int v9;
    int v10;
    int v11;
    S3 loc16;

    if (!(v0 = this->f130)) {
        goto L0048979f;
    }
    GetClientRect(v0->f20, &loc16);
    v1 = loc16.f8;
    loc16.f8 = v1 - 0x1a;
    if ((v1 - 0x1a) < 0) {
        loc16.f8 = v9 = 0;
    }
    v10 = loc16.fc;
    v11 = loc16.fc - 0x32;
    loc16.f4 = v11;
    if (v11 < 0) {
        loc16.f8 = v9;
        loc16.f4 = v1;
        loc16.fc = 0x37;
        v9 += -0x64 - loc16.f0;
        if (v9 >= 0) {
            v10 = 0x37;
            v11 = 0;
            goto L0048978b;
        }
        v9 = 0;
        v10 = 0x37;
        loc16.f8 = 0;
        v11 = 0;
    }
L0048978b:
    v0 = fn_00527cbc(loc16.f0, v11, v9 - loc16.f0, v10 - v11);
L0048979f:
    return v0;
}
