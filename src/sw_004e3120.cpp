// 0x004e3120 OPEN flags=/O2 size=249
// OPEN: DIFFERENT size differs: the object's function "?fn_004e3120@S1@@QAEDXZ" is 288 bytes, declared 249 (if the 39 extra bytes are the file's own static init and exit code, declare behind=39 on the header line); DISTANCE order=27 size=39 slots=0 regs_local=2 regs_eval=2 bytes=206
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[525]; int f834; int unk838[24]; S3 *f898; char fn_004e3120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[285]; int f474; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); virtual S4 *vf11(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; unsigned int fc; };
extern int g_005d25b0;
extern S2 *g_005d2fa0;
int fn_005052d0(int, unsigned char, int, __int64);

char S1::fn_004e3120(void)
{
    int v4;
    int v5;
    S2 *v0;
    int v1;
    unsigned char v3;
    int v2;

    v0 = g_005d2fa0;
    if (v0->f474 == 1) {
        v2 = this->f834;
        if (this->f898->vf10() > 0) {
            v1 = 0;
L004e3148:
            if ((this->f898->vf11(0)->fc & 0xffff) != v2) {
                v3 = 1;
            } else {
                if (++v1 < (v4 = this->f898->vf10())) {
                    goto L004e3148;
                }
                v3 = 0;
            }
        } else {
            v3 = 0;
        }
        if (v3 == 0) {
            fn_005052d0(0x12b, 0, 0, 0);
            return 0;
        }
        v0 = g_005d2fa0;
    }
    v5 = g_005d25b0;
    if (v5 >= 0xf) {
        if (v5 > 0x1d) {
            goto L004e31dc;
        }
        if (this->f834 == 0x7b) {
            if (v0->f474 != 0) {
                goto L004e31dc;
            }
            fn_005052d0(0x12c, 0, 0, 0);
            return 0;
        }
    }
L004e31dc:
    if ((v5 >= 0) && (v5 <= 0xe)) {
        if (this->f834 != 0x7c) {
            goto L004e3213;
        }
        if (v0->f474 == 0) {
            fn_005052d0(0x12d, 0, 0, 0);
            return 0;
        }
    }
L004e3213:
    return 1;
}
