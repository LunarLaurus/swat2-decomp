// 0x00426300 OPEN flags=/O2 size=49
// OPEN: DIFFERENT size differs: the object's function "?fn_00426300@S1@@QAEHXZ" is 48 bytes, declared 49; DISTANCE order=2 size=1 slots=0 regs_local=0 regs_eval=0 bytes=5
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S2 *f4; int unk8; int unkc; int unk10; int unk14; int f18; int fn_00426300(void); };
struct S2 { int fn_00525000(void); };
extern int g_00541c24;

int S1::fn_00426300(void)
{
    if (this->f4->fn_00525000() == 0) {
        return this->vf9();
    }
    this->f18 = this->f4->fn_00525000();
    return ((int (__stdcall *)(int))g_00541c24)((int)this + 0x1c);
}
