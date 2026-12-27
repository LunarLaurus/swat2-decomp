// 0x00408330 OPEN flags=/O2 size=97
// OPEN: DIFFERENT size differs: the object's function "?fn_00408330@S2@@QAEXXZ" is 96 bytes, declared 97; DISTANCE order=5 size=1 slots=0 regs_local=0 regs_eval=0 bytes=69
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_00406e50(int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); int f4; int unk8; int unkc; int f10; int unk14[25]; int f78; void fn_00408330(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(int); virtual int vf9(int); };
extern int g_005d2090;
extern S3 *g_005d20e0;
int __stdcall fn_0052764a(S2 *, int);

void S2::fn_00408330(void)
{
    if (!fn_0052764a(this, 0) || (((S1 *)&g_005d2090)->fn_00406e50(this->f10) != this)) {
        return;
    }
    if (this->f4 == 0) {
        if (this->f78 == 0) {
            g_005d20e0->vf9(this->f10);
        }
        g_005d20e0->vf8(this->f10);
    }
    if (this) {
        this->vf1(1);
    }
}
