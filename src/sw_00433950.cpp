// 0x00433950 OPEN flags=/O2 size=315
// OPEN: DIFFERENT size differs: the object's function "?fn_00433950@S1@@QAEHXZ" is 256 bytes, declared 315; DISTANCE order=59 size=59 slots=0 regs_local=4 regs_eval=0 bytes=211
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); S3 *f4; S4 *f8; S2 *fc; int unk10; int unk14; int f18; int fn_00433950(void); S2 *fn_004381c0(S3 *, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S3 { int fn_00443000(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int f24; };
extern int g_00541d94;
extern int g_00541d98;
int fn_004014f0(int);
int fn_00401580(int);
int fn_00401600(int);
S1 *fn_005272b0(int);

int S1::fn_00433950(void)
{
    int v0;
    S1 *v1;
    S2 *v2;
    int v3;

    this->f8->f24 += 1;
    if ((unsigned int)this->f8->f24 <= 3) {
        goto L00433996;
    }
    this->f8->f24 = 0;
    this->f18 = (this->f18 == 0x64) + 0x64;
L00433996:
    this->f8->f20 = this->f18;
    ((int (*)(void))g_00541d94)();
    v0 = g_00541d98;
    if (((char (__stdcall *)(int, int))v0)(0, 0) != 0) {
        if (((char (__stdcall *)(int, int))v0)(0, 0) == 2) {
            goto L00433a0a;
        }
        if (((char (__stdcall *)(int, int))v0)(0, 0) != 1) {
            goto L00433a29;
        }
L00433a0a:
        if (!fn_00401600(this->f4->fn_00443000())) {
            goto L00433a29;
        }
        this->f8->f14 = 1;
L00433a29:
        if (this->f8->f14 != 0) {
            v3 = this->f8->f14;
            v1 = this;
            return v3;
        }
        this->vf6();
        v1 = fn_005272b0(0x24);
        if (!v1) {
            v2 = 0;
L00433a67:
            this->fc = v2;
            v3 = v2->vf5();
            return v3;
        }
        v2 = v1->fn_004381c0(this->f4, this->f18);
        goto L00433a67;
    }
    if (fn_004014f0(this->f4->fn_00443000()) == 0) {
        if (!fn_00401580(this->f4->fn_00443000())) {
            goto L00433a29;
        }
    }
    this->f8->f14 = 1;
    goto L00433a29;
}
