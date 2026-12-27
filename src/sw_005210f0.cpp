// 0x005210f0 OPEN flags=/O2 size=73
// OPEN: DIFFERENT size differs: the object's function "?fn_005210f0@S1@@QAEHXZ" is 80 bytes, declared 73 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=16 size=7 slots=0 regs_local=3 regs_eval=3 bytes=59
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S2 *f8; int fn_005210f0(void); };
struct S2 { int unk0; S2 *f4; S3 *f8; };
struct S3 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int __stdcall fn_00527656(S2 *);

int S1::fn_005210f0(void)
{
    S2 *v1;
    int v3;
    S3 *v2;

    if (!this->f8) {
        goto L00521133;
    }
L005210fc:
    v1 = this->f8->f4;
    if ((v2 = this->f8->f8)->f18) {
        fn_00527656(this->f8);
        if (!v2) {
            goto L0052112f;
        }
        v2->vf1(1);
        goto L0052112f;
    }
    if ((v3 = v2->vf5()) == 0) {
L0052112f:
        if (v1 != 0) {
            goto L005210fc;
        }
L00521133:
        v3 = 0;
    }
    return v3;
}
