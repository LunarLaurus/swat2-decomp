// 0x004a0e00 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_004a0e00@S2@@QAEHHHH@Z" is 128 bytes, declared 134; DISTANCE order=13 size=6 slots=0 regs_local=0 regs_eval=4 bytes=66
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[1168]; S3 *f1264; int unk1268; int unk126c; int unk1270; int unk1274; int unk1278; int unk127c; int unk1280; S4 *f1284; int unk1288; int unk128c; int unk1290; int f1294; int f1298; int fn_004a0e00(int, int, int); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_00527830(void);
S1 *__stdcall fn_005279fe(int);
int __stdcall fn_00527b3c(int);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int ReleaseCapture(void);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);

int S2::fn_004a0e00(int p1, int p2, int p3)
{
    S1 *v0 = fn_005279fe(GetDC(this->f20));

    if (this->f1264) {
        ((int (__stdcall *)(S1 *, int, int))this->f1284->f1c)(v0, this->f1294, this->f1298);
        fn_00527b3c(1);
        if (this->f1264) {
            this->f1264->vf1(1);
        }
        this->f1264 = 0;
    }
    ReleaseDC(this->f20, v0->f4);
    ReleaseCapture();
    return fn_00527830();
}
