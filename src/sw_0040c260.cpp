// 0x0040c260 OPEN flags=/O2 size=254
// OPEN: DIFFERENT size differs: the object's function "?fn_0040c260@S1@@QAEHXZ" is 192 bytes, declared 254; DISTANCE order=48 size=62 slots=0 regs_local=0 regs_eval=0 bytes=153
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); int f4; S4 *f8; int unkc; int unk10; int unk14; int f18; int fn_0040c260(void); char fn_0040c360(int); };
struct S2 { int f0; int unk4; };
struct S3 { int f0; int unk4[114]; int f1cc; int unk1d0; int f1d4; int fn_004b0d00(int); int fn_004b34a0(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541d18;
extern int g_00541ed0;
int fn_004a8f60(int, int, int);
int fn_004a9820(int, int, int);

int S1::fn_0040c260(void)
{
    S2 loc480;
    S3 loc472;

    if (this->fn_0040c360(((int (__stdcall *)(int))g_00541d18)((int)&loc480)) != 0) {
        goto L0040c2d7;
    }
    (&loc472)->fn_004b34a0();
    loc472.f1d4 = 0;
    switch ((&loc472)->fn_004b0d00(this->f4)) {
    default:
        goto L0040c2c4;
    case 2:
        this->f8->f14 = 1;
        return fn_004a9820(this->f4, this->f18, 0xd1);
    case 0:
    case 1:
        this->f8->f14 = 1;
        return fn_004a8f60(this->f4, this->f18, 0xd1);
    }
L0040c2c4:
    loc472.f1d4 = -1;
    loc472.f0 = (int)&g_00541ed0;
L0040c2d7:
    return this->vf7();
}
