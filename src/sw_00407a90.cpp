// 0x00407a90 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_00407a90@S1@@QAEHXZ" is 160 bytes, declared 151 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=13 size=9 slots=0 regs_local=0 regs_eval=0 bytes=124
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual int vf1(int); int f4; int unk8; int fc; int f10; int unk14; int unk18; int unk1c; int f20; int unk24[10]; unsigned char f4c; char unk4d; short unk4e; int unk50[10]; int f78; int fn_00407a90(void); int fn_004082d0(S2 *, int); };
struct S2 { int f0; int f4; unsigned char f8; unsigned char f9; short unka; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(int); virtual int vf9(int); };
extern int g_005d2090;
extern S3 *g_005d20e0;
int __stdcall fn_0052764a(S1 *, int);

int S1::fn_00407a90(void)
{
    int v0;
    S2 loc12;

    v0 = fn_0052764a(this, 0);
    if (!v0) {
    } else {
        v0 = this->f4;
        if (v0) {
            if (!this) {
                goto L00407b22;
            }
            return this->vf1(1);
        }
        if (this->f20 == 0) {
            loc12.f4 = this->fc;
            loc12.f0 = 0x42;
            loc12.f8 = 4;
            loc12.f9 = this->f4c;
            this->fn_004082d0(&loc12, 0xc);
        }
        if (this->f78 == 0) {
            g_005d20e0->vf9(this->f10);
        }
        if (!this) {
            v0 = g_005d20e0->vf8(this->f10);
        } else {
            v0 = this->vf1(1);
        }
    }
L00407b22:
    return v0;
}
