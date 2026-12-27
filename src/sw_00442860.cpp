// 0x00442860 OPEN flags=/O2 size=167
// OPEN: DIFFERENT size differs: the object's function "?fn_00442860@S2@@QAEXHH@Z" is 144 bytes, declared 167; DISTANCE order=5 size=23 slots=0 regs_local=0 regs_eval=0 bytes=92
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual int vf1(int); };
struct S2 { int unk0[38]; int f98; int unk9c; int unka0; int fa4; int unka8; int unkac; int unkb0; int unkb4; int fb8; int unkbc; int unkc0; int unkc4; int unkc8; int fcc; int unkd0; int unkd4; int unkd8; int unkdc; int fe0; int unke4; int unke8; int unkec; int unkf0; int ff4; void fn_00442860(int, int); };
struct S3 { int fn_004706c0(int); };
extern S3 *g_005d23f4;
int __stdcall fn_005275f6(int, int);

void S2::fn_00442860(int p1, int p2)
{
    this->f98 = p2;
    if (p2) {
        fn_005275f6(0x32, 0xa);
        this->fa4 = 0;
        fn_005275f6(0x32, 0xa);
        this->fe0 = 0;
        fn_005275f6(0x32, 0xa);
        this->fb8 = 0;
        fn_005275f6(0x32, 0xa);
        this->fcc = 0;
    }
    if (this->ff4) {
        g_005d23f4->fn_004706c0(this->ff4);
        if (this->ff4) {
            ((S1 *)(this->ff4 + 4))->vf1(1);
        }
        this->ff4 = 0;
    }
    this->ff4 = p1;
}
