// 0x00443850 OPEN flags=/O2 size=96
// OPEN: DIFFERENT byte 15 (address 0x0044385f) differs; DISTANCE order=14 size=0 slots=0 regs_local=1 regs_eval=0 bytes=44
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CActor;
class __declspec(dllimport) CActor { public: int GetCel(void); };
struct S1 { int f0; int f4; };
struct S2 { int unk0[59]; int fec; int ff0; int unkf4; S4 *ff8; S2 *fn_00443850(void); };
struct S3 { int f0; int unk4; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int); };
extern int g_00541d18;

S2 *S2::fn_00443850(void)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    S3 loc8;

    if (!this->fec) {
        goto L004438ab;
    }
    v0 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8);
    v1 = v0->f0;
    v2 = v0->f4;
    if (!this->ff0) {
        goto L00443896;
    }
    if (!((class CActor *)this->ff8)->GetCel()) {
        v3 = v1 - 0x13;
    } else {
        v3 = v1 - 0x10;
        goto L00443899;
L00443896:
        v3 = v1 - 5;
    }
L00443899:
    this->ff8->vf12(v3, v2 - 0x30);
L004438ab:
    ;
    return this;
}
