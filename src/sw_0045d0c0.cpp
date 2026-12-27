// 0x0045d0c0 OPEN flags=/O2 size=207
// OPEN: DIFFERENT size differs: the object's function "?fn_0045d0c0@S1@@QAEPAU1@HHH@Z" is 208 bytes, declared 207 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=17 size=1 slots=0 regs_local=1 regs_eval=0 bytes=91
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[41]; int fa4; int unka8[10]; S2 *fd0; int unkd4[35]; int f160; int unk164; int unk168; int unk16c; int unk170; int unk174; int unk178; int unk17c; S3 *f180; int unk184[123]; int f370; S1 *fn_0045d0c0(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541db8;
int fn_005027a0(void);
int __stdcall fn_00502f70(S1 *, int);
int fn_00527830(void);
int __stdcall fn_0052784e(S1 *, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall IsWindow(int);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(int);
extern "C" __declspec(dllimport) int __stdcall SetScrollPos(int, int, int, int);

S1 *S1::fn_0045d0c0(int p1, int p2, int p3)
{
    fn_00527830();
    if (IsWindow(this->f160)) {
        if (!IsWindowVisible(this->f160)) {
            goto L0045d124;
        }
        SetScrollPos(this->f180->f20, 2, 0, 1);
        fn_0052784e(this, 0, 0, p2, p3 - 0x65, 6);
    }
L0045d124:
    if (!(!IsWindow(this->fa4) || !IsWindowVisible(this->fa4))) {
        SetScrollPos(this->fd0->f20, 2, 0, 1);
        fn_0052784e(this, 0, 0, p2, p3 - 0x65, 6);
    }
    if (this->f370) {
        fn_00502f70(this, 3);
        fn_005027a0();
    }
    return this;
}
