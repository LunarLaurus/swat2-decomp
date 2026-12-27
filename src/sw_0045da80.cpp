// 0x0045da80 OPEN flags=/O2 size=47
// OPEN: DIFFERENT size differs: the object's function "?fn_0045da80@S1@@QAEXHHH@Z" is 48 bytes, declared 47 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=4 size=1 slots=0 regs_local=0 regs_eval=0 bytes=7
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[185]; S2 *f2e4; void fn_0045da80(int, int, int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
int fn_00527830(void);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S1::fn_0045da80(int p1, int p2, int p3)
{
    if (this->f2e4) {
        this->f2e4->vf1(1);
        this->f2e4 = 0;
    }
    ReleaseCapture();
    fn_00527830();
}
