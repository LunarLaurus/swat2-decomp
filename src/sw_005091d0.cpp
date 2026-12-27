// 0x005091d0 OPEN flags=/O2 size=139
// OPEN: DIFFERENT size differs: the object's function "?fn_005091d0@S1@@QAEPAU1@H@Z" is 128 bytes, declared 139; DISTANCE order=6 size=11 slots=0 regs_local=4 regs_eval=0 bytes=61
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[83]; S2 *f14c; int unk150[26]; int f1b8; int f1bc; int unk1c0[238]; unsigned char f578; S1 *fn_005091d0(int); };
struct S2 { virtual int vf0(int, int); virtual void vf1(void); virtual int vf2(void); };
struct S3 { int f0; int unk4; int f8; };
extern "C" __declspec(dllimport) int __stdcall GetMPlayObject(int);
extern "C" __declspec(dllimport) S2 *GetRoundMessenger(int, int, int);

S1 *S1::fn_005091d0(int p1)
{
    S2 *v0;
    S3 *v1;

    this->f578 = 0;
    this->f1bc = 1;
    v0 = GetRoundMessenger(0, 0, 0x1f4);
    this->f14c = v0;
    if (p1) {
        v1 = (S3 *)*(int *)v0;
        ((int (__stdcall *)(int))v1->f0)(GetMPlayObject(0xbb8));
        this->f14c->vf2();
        this->f1b8 = 1;
        return this;
    }
    v0->vf0(0, 0xbb8);
    this->f14c->vf2();
    return this;
}
