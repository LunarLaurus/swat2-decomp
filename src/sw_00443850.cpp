// 0x00443850 OPEN flags=/O2 size=96
// OPEN: DIFFERENT byte 15 (address 0x0044385f) differs; DISTANCE order=16 size=0 slots=0 regs_local=1 regs_eval=0 bytes=50
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int unk0[59]; int fec; int ff0; int unkf4; S4 *ff8; int fn_00443850(void); };
struct S3 { int f0; int unk4; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int); };
extern int g_00541c00;
extern int g_00541d18;

int S2::fn_00443850(void)
{
    int v5;
    int v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;
    S3 loc8;

    v5 = !(v0 = this->fec);
    if (v5) {
        return v0;
    }
    v2 = (v1 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8))->f0;
    v3 = v1->f4;
    if (this->ff0) {
        if (!((int (*)(void))g_00541c00)()) {
            v4 = v2 - 0x13;
            goto L00443899;
        }
        v4 = v2 - 0x10;
        goto L00443899;
    }
L00443899:
    v0 = this->ff8->vf12(v4, v3 - 0x30);
    return v0;
}
