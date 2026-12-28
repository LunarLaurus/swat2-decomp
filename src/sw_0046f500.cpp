// 0x0046f500 OPEN flags=/O2 size=55
// OPEN: DIFFERENT byte 12 (address 0x0046f50c) differs; DISTANCE order=2 size=0 slots=0 regs_local=5 regs_eval=0 bytes=19
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[59]; int fec; int ff0; S2 *ff4; void fn_0046f500(void); int fn_00527cd4(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int); };

void S1::fn_0046f500(void)
{
    int v1;

    this->fn_00527cd4(1);
    this->ff4->vf12(this->fec, v1 = this->ff0 - 1);
    this->fn_00527cd4(0);
    this->ff0 = v1;
}
