// 0x004c5760 OPEN flags=/O2 size=149
// OPEN: DIFFERENT size differs: the object's function "?fn_004c5760@S1@@QAEHHH@Z" is 144 bytes, declared 149; DISTANCE order=28 size=5 slots=0 regs_local=4 regs_eval=11 bytes=118
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[251]; S2 *f3ec; int fn_004c5760(int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[69]; int f118; };
extern int g_00541bf0;
int fn_004a93f0(S2 *, int, int, int, int, int, int);
int __stdcall fn_004c5c10(int);
int fn_00512220(int);

int S1::fn_004c5760(int p1, int p2)
{
    fn_004c5c10((int)&p1);
    ((int (__stdcall *)(int, int))g_00541bf0)(p1, p2);
    this->f3ec->vf23();
    this->f3ec->f118 = 1;
    p1 -= 0xa0;
    p2 += 0x40;
    fn_004c5c10((int)&p1);
    fn_004a93f0(this->f3ec, p1, p2, 1, 1, 0xd1, 0);
    return fn_00512220(0);
}
