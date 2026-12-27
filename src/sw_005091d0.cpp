// 0x005091d0 OPEN flags=/O2 size=139
// OPEN: DIFFERENT size differs: the object's function "?fn_005091d0@S1@@QAEHH@Z" is 144 bytes, declared 139 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=12 size=5 slots=0 regs_local=0 regs_eval=0 bytes=67
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[83]; S2 *f14c; int unk150[26]; int f1b8; int f1bc; int unk1c0[238]; unsigned char f578; int fn_005091d0(int); };
struct S2 { virtual int vf0(int, int); virtual void vf1(void); virtual int vf2(void); };
struct S3 { int f0; int unk4; int f8; };
extern "C" __declspec(dllimport) int __stdcall GetMPlayObject(int);
extern "C" __declspec(dllimport) S2 *GetRoundMessenger(int, int, int);

int S1::fn_005091d0(int p1)
{
    S2 *v0;
    S2 *v1;

    this->f578 = 0;
    this->f1bc = 1;
    v0 = GetRoundMessenger(0, 0, 0x1f4);
    this->f14c = v1 = v0;
    if (p1) {
        ((int (__stdcall *)(int))((S3 *)*(int *)v1)->f0)(GetMPlayObject(0xbb8));
        this->f14c->vf2();
        this->f1b8 = 1;
        return 1;
    }
    v1->vf0(0, 0xbb8);
    this->f14c->vf2();
    return 1;
}
