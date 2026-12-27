// 0x00489720 OPEN flags=/O2 size=132
// OPEN: DIFFERENT size differs: the object's function "?fn_00489720@S1@@QAEPAUS2@@XZ" is 144 bytes, declared 132 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=45 size=12 slots=0 regs_local=5 regs_eval=6 bytes=109
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[76]; S2 *f130; S2 *fn_00489720(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int f0; int f4; int f8; int fc; };
S2 *fn_00527cbc(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S3 *);

S2 *S1::fn_00489720(void)
{
    int v1;
    int v3;
    int v5;
    int v6;
    int v7;
    int v10;
    S2 *v12;
    S3 loc16;

    v12 = this->f130;
    if (!v12) {
        return v12;
    }
    GetClientRect(v12->f20, &loc16);
    v1 = loc16.f8;
    v3 = v1 - 0x1a;
    loc16.f8 = v3;
    if (v3 >= 0) {
        goto L00489754;
    }
    loc16.f8 = 0;
    v3 = 0;
L00489754:
    v10 = loc16.fc;
    v5 = loc16.f0;
    v6 = v10 - 0x32;
    loc16.f4 = v6;
    if (v6 >= 0) {
        goto L0048978b;
    }
    v7 = -0x64 - v5;
    v3 = v3 + v7;
    loc16.f4 = 0;
    loc16.fc = 0x37;
    loc16.f8 = v3;
    if (v3 >= 0) {
        v10 = 0x37;
        v6 = 0;
        goto L0048978b;
    }
    loc16.f8 = 0;
    v3 = 0;
    v10 = 0x37;
    v6 = 0;
L0048978b:
    v12 = fn_00527cbc(v5, v6, v3 - v5, v10 - v6);
    return v12;
}
