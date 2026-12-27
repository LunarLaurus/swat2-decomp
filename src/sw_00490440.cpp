// 0x00490440 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_00490440@S1@@QAEXXZ" is 64 bytes, declared 60 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=15 size=4 slots=0 regs_local=0 regs_eval=0 bytes=23
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int unk8; S2 *fc; void fn_00490440(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541d90;
extern int g_00541d94;
extern int g_00541d98;

void S1::fn_00490440(void)
{
    if (this->fc) {
        this->fc->vf1(1);
        this->fc = 0;
    }
    ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(int, int))g_00541d98)(2, 0) == 0) {
        ((int (*)(void))g_00541d90)();
    }
}
