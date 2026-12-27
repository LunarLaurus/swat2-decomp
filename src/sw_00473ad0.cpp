// 0x00473ad0 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_00473ad0@S1@@QAEHXZ" is 64 bytes, declared 60 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=8 size=4 slots=0 regs_local=0 regs_eval=0 bytes=39
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); S2 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; char f1c; int fn_00473ad0(void); };
struct S2 { S3 *fn_00442850(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541bcc;

int S1::fn_00473ad0(void)
{
    if (this->f1c) {
        if (((int (*)(void))g_00541bcc)()) {
            this->vf6();
        }
    } else {
        this->f1c = 1;
    }
    return this->f4->fn_00442850()->f14;
}
