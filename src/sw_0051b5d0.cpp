// 0x0051b5d0 OPEN flags=/O2 size=76
// OPEN: DIFFERENT size differs: the object's function "?fn_0051b5d0@S1@@QAEXXZ" is 80 bytes, declared 76 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=12 size=4 slots=0 regs_local=0 regs_eval=0 bytes=41
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; S3 *f38; void fn_0051b5d0(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_00527890(void);
int fn_005278b4(void);
extern "C" __declspec(dllimport) int __stdcall IsWindow(int);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S1::fn_0051b5d0(void)
{
    if (!this->f1c) {
        return;
    }
    this->f1c->vf1(1);
    this->f1c = 0;
    fn_00527890();
    ReleaseCapture();
    if (this->f38 && IsWindow(this->f38->f20)) {
        fn_005278b4();
        this->f38 = 0;
    }
}
