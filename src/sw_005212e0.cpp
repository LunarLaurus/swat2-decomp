// 0x005212e0 OPEN flags=/O2 size=249
// OPEN: DIFFERENT size differs: the object's function "?fn_005212e0@S2@@QAEXXZ" is 208 bytes, declared 249; DISTANCE order=59 size=41 slots=0 regs_local=1 regs_eval=2 bytes=179
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; S5 *f18; void fn_005212e0(void); };
struct S3 { S4 *fn_0042eae0(int, S1 *, int, int); S4 *fn_0042eb50(int, int, int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
int __stdcall fn_005213e0(int);
S3 *fn_005272b0(int);

void S2::fn_005212e0(void)
{
    int v1;
    S3 *v3;
    S4 *v5;

    if (this->f18->f1c) {
        v3 = fn_005272b0(0x3c);
        if (!v3) {
            goto L005213b4;
        }
        v5 = v3->fn_0042eb50(this->f4, this->f18->f1c, 0, this->f18->f24);
    } else {
        v1 = fn_005213e0((int)this->f18 + 0xc);
        if (v1) {
            v3 = fn_005272b0(0x3c);
            if (!v3) {
                goto L005213b4;
            }
            v5 = v3->fn_0042eb50(this->f4, v1, this->f18->f20, this->f18->f24);
        } else {
            v3 = fn_005272b0(0x3c);
            if (!v3) {
            } else {
                v5 = v3->fn_0042eae0(this->f4, (S1 *)((int)this->f18 + 0xc), ((S1 *)((int)this->f18 + 0xc))->f14, this->f18->f24);
                goto L005213b6;
            }
L005213b4:
            v5 = 0;
        }
    }
L005213b6:
    this->fc = v5;
    v5->vf5();
}
