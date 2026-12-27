// 0x004813c0 OPEN flags=/O2 size=51
// OPEN: DIFFERENT size differs: the object's function "?fn_004813c0@S1@@QAEXHHH@Z" is 64 bytes, declared 51 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=16 size=13 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[22]; S2 *f58; int unk5c[18]; int fa4; void fn_004813c0(int, int, int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
int fn_00527830(void);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S1::fn_004813c0(int p1, int p2, int p3)
{
    if (this->f58) {
        this->f58->vf1(1);
        this->f58 = 0;
        ReleaseCapture();
    }
    this->fa4 = 0;
    fn_00527830();
}
