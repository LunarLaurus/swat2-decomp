// 0x004cb450 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_004cb450@S1@@QAEPAU1@XZ" is 160 bytes, declared 151 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=26 size=9 slots=0 regs_local=1 regs_eval=9 bytes=72
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[24]; S2 *f84; S1 *fn_004cb450(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); S3 *f4; int f8; };
struct S3 { S4 *f0; };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { int f0; int unk4; int f8; int unkc; };
int __stdcall fn_00527620(int, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S5 *);
extern "C" __declspec(dllimport) int InvalidateRect(int, S5 *, int);

S1 *S1::fn_004cb450(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 loc16;

    if (!this->f84) {
        goto L004cb4ab;
    }
    while (this->f84->f8 != 0) {
        v0 = this->f84;
        v1 = v0->f4;
        v2 = v1->f0;
        fn_00527620(0, 1);
        if (v2) {
            v2->vf1(1);
        }
    }
    if (!this->f84) {
        goto L004cb4a1;
    }
    this->f84->vf1(1);
L004cb4a1:
    this->f84 = 0;
L004cb4ab:
    GetClientRect(this->f20, &loc16);
    loc16.f0 += 0x37;
    loc16.f8 -= 0x10;
    InvalidateRect(this->f20, &loc16, 1);
    return this;
}
