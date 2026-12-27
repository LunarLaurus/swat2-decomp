// 0x0049b610 OPEN flags=/O2 size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_0049b610@S1@@QAEXHHH@Z" is 80 bytes, declared 74 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=9 size=6 slots=0 regs_local=0 regs_eval=0 bytes=7
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[171]; S2 *f2ac; S3 *f2b0; void fn_0049b610(int, int, int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
int fn_00527830(void);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S1::fn_0049b610(int p1, int p2, int p3)
{
    if (this->f2ac) {
        this->f2ac->vf1(1);
        this->f2ac = 0;
    }
    if (this->f2b0) {
        this->f2b0->vf1(1);
        this->f2b0 = 0;
    }
    ReleaseCapture();
    fn_00527830();
}
