// 0x0051a9b0 OPEN flags=/O2 size=292
// OPEN: DIFFERENT size differs: the object's function "?fn_0051a9b0@S1@@QAEXHHPAUS2@@@Z" is 272 bytes, declared 292; DISTANCE order=84 size=20 slots=0 regs_local=2 regs_eval=14 bytes=185
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_0051a9b0(int, int, S2 *); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0; int unk4; int unk8; int fc; };
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S3 *);
extern "C" __declspec(dllimport) int __stdcall GetScrollPos(int, int);
extern "C" __declspec(dllimport) int InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetScrollPos(int, int, int, int);

void S1::fn_0051a9b0(int p1, int p2, S2 *p3)
{
    int v0;
    int v1;
    int v2;
    int v4;
    int v5;
    S3 loc16;

    GetClientRect(this->f20, &loc16);
    if ((unsigned int)p1 > 5) {
        goto L0051aa9a;
    }
    switch (p1) {
    case 0:
        goto L0051a9db;
    case 1:
        SetScrollPos(p3->f20, 2, GetScrollPos(p3->f20, 2) + 0x14, 0);
        p1 = p1;
        goto L0051aa9d;
    case 2:
        v0 = GetScrollPos(p3->f20, 2);
        v1 = loc16.fc;
        v2 = v0 - v1;
        if (v1 <= v2) {
        } else {
            v2 = 0;
        }
        SetScrollPos(p3->f20, 2, v2, 0);
        p1 = p1;
        goto L0051aa9d;
    case 3:
        SetScrollPos(p3->f20, 2, GetScrollPos(p3->f20, 2) + loc16.fc, 0);
        p1 = p1;
        goto L0051aa9d;
    case 4:
    case 5:
        SetScrollPos(p3->f20, 2, p2, 0);
        p1 = p1;
        goto L0051aa9d;
    }
L0051a9db:
    v4 = GetScrollPos(p3->f20, 2);
    v5 = v4 - 0x14;
    if (v5 >= 0x14) {
    } else {
        v5 = 0;
    }
    SetScrollPos(p3->f20, 2, v5, 0);
    goto L0051aa9d;
L0051aa9a:
    p1 = -1;
L0051aa9d:
    if (p1 == -1) {
        goto L0051aab0;
    }
    InvalidateRect(this->f20, 0, 1);
L0051aab0:
    ;
}
