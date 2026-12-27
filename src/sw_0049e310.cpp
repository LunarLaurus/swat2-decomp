// 0x0049e310 OPEN flags=/O2 size=220
// OPEN: DIFFERENT size differs: the object's function "?fn_0049e310@S1@@QAEHXZ" is 224 bytes, declared 220 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=43 size=4 slots=0 regs_local=0 regs_eval=9 bytes=147
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[113]; int f1e8; int f1ec; int unk1f0[894]; int ffe8; int unkfec[114]; int f11b4; int unk11b8; int f11bc; int fn_0049e310(void); };
struct S2 { int f0; int f4; int f8; int fc; };
int fn_004a5f30(void);
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int InvalidateRect(int, S2 *, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_0049e310(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 loc16;

    if (this->f11bc == 3) {
        if (this->f11b4 != -1) {
            goto L0049e32c;
        }
        v0 = 0;
    } else {
L0049e32c:
        if (SendMessageA(this->ffe8, 0x188, 0, 0) == -1) {
            goto L0049e354;
        }
        v0 = 1;
    }
    fn_005278c0(v0);
L0049e354:
    fn_004a5f30();
    v1 = this->f1e8;
    if (this->f11bc != 3) {
        v3 = this->f1ec;
        loc16.f0 = v1 + 0xda;
        loc16.f8 = v1 + 0x14a;
        loc16.fc = v3 + 0xee;
        loc16.f4 = v3 + 0xda;
        return InvalidateRect(this->f20, &loc16, 1);
    }
    loc16.f0 = v1 + 0xda;
    v2 = this->f1ec;
    loc16.f8 = v1 + 0x152;
    loc16.fc = v2 + 0x30;
    loc16.f4 = v2 + 0x1c;
    return InvalidateRect(this->f20, &loc16, 1);
}
