// 0x004cd250 OPEN flags=/O2 size=170
// OPEN: DIFFERENT size differs: the object's function "?fn_004cd250@S2@@QAEXD@Z" is 176 bytes, declared 170 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=8 size=6 slots=0 regs_local=1 regs_eval=0 bytes=35
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S5 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[23]; S6 *f80; S3 *f84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c; int unka0; int fa4; S7 *fa8; int fac; void fn_004cd250(char); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; S1 *f4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int f8; int unkc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; S8 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { int f0; };
struct S8 { char f0; };
extern int g_00541db8;
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S4 *);
extern "C" __declspec(dllimport) int InvalidateRect(int, S4 *, int);
extern "C" __declspec(dllimport) int __stdcall SetScrollPos(int, int, int, int);

void S2::fn_004cd250(char p1)
{
    S1 *v2;
    int v3;
    S4 loc16;

    if (this->f84->f8 <= 0) {
        return;
    }
    v2 = this->f84->f4;
    for (v3 = 0; this->f84->f8 > v3; v3 += 1, v2 = (S1 *)((int)v2 + 4)) {
        if (v2->f0->f4->f0 == p1) {
            goto L004cd28c;
        }
    }
    return;
L004cd28c:
    SetScrollPos(this->f80->f20, 2, 0, 0);
    SetScrollPos(this->f80->f20, 2, this->fa4 * v3, 1);
    this->fa8->f0 = v3;
    GetClientRect(this->f20, &loc16);
    loc16.f8 -= 0x10;
    ((int (*)(void))this->fac)();
    InvalidateRect(this->f20, &loc16, 1);
}
