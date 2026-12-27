// 0x0044a650 OPEN flags=/O2 size=153
// OPEN: DIFFERENT size differs: the object's function "?fn_0044a650@S2@@QAEHH@Z" is 160 bytes, declared 153 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=27 size=7 slots=0 regs_local=19 regs_eval=8 bytes=93
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S3 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[47]; S5 *fe0; int fn_0044a650(int); };
struct S3 { int fn_00449010(int); };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int fn_00449100(int, int, int); };
extern int g_005417bc;
extern int g_00541e54;
int __stdcall fn_00527b06(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S4 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S2::fn_0044a650(int p1)
{
    int v0;
    S1 *v1;
    S3 *v2;
    int v4;
    S4 loc16;

    v1 = (S1 *)((int)this + 0xa8);
    for (v0 = 7; v0 != 0; v0 = v0 - 1, v1 = (S1 *)((int)v1 + 4)) {
        v2 = v1->f0;
        if (v2) {
            v2->fn_00449010(p1);
        }
    }
    GetClientRect(this->f20, &loc16);
    v4 = g_005417bc;
    fn_00527b06(1, loc16.f8 - loc16.f0, loc16.fc - loc16.f4, v4, v4);
    GetClientRect(this->f20, &loc16);
    this->fe0->fn_00449100(p1, 0, loc16.fc);
    return InvalidateRect(this->f20, 0, 1);
}
