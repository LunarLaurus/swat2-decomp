// 0x004e13b0 OPEN flags=/O2 size=78
// OPEN: DIFFERENT size differs: the object's function "?fn_004e13b0@S1@@QAEHXZ" is 96 bytes, declared 78 (if the 18 extra bytes are the file's own static init and exit code, declare behind=18 on the header line); DISTANCE order=28 size=18 slots=0 regs_local=1 regs_eval=0 bytes=56
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[550]; S2 *f898; int fn_004e13b0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); virtual S3 *vf11(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int f8; };

int S1::fn_004e13b0(void)
{
    int v2 = 0;

    if (this->f898->vf10() <= 0) {
        return 1;
    }
    for (; 1; v2++) {
        if (this->f898->vf11(v2)->f8 != 1) {
            return 0;
        } else if ((1 + v2) >= this->f898->vf10()) {
            break;
        }
    }
    return 1;
}
