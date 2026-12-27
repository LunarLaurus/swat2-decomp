// 0x004c6b70 OPEN flags=/O2 size=59
// OPEN: DIFFERENT byte 25 (address 0x004c6b89) differs; DISTANCE order=7 size=0 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[255]; S2 *f3fc; int fn_004c6b70(void); };
struct S2 { int fn_00407a90(void); int fn_004080c0(void); };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual int vf16(void); };
extern S3 *g_005d2fa0;
int fn_004055f0(void);
int fn_00510390(void);

int S1::fn_004c6b70(void)
{
    S2 *v0;
    int v1;

    fn_004055f0();
    g_005d2fa0->f15c->vf16();
    v0 = this->f3fc;
    if (!v0) {
        v1 = fn_00510390();
        return v1;
    }
    v0->fn_004080c0();
    v1 = this->f3fc->fn_00407a90();
    return v1;
}
