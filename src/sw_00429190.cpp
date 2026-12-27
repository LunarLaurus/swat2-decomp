// 0x00429190 OPEN flags=/O2 size=126
// OPEN: DIFFERENT size differs: the object's function "?fn_00429190@S1@@QAEHXZ" is 64 bytes, declared 126; DISTANCE order=15 size=62 slots=0 regs_local=1 regs_eval=0 bytes=48
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int fn_00429190(void); };
struct S2 { int fn_00428f40(S3 *, int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_00541bc8;
extern int g_00541be4;
S2 *fn_005272b0(int);

int S1::fn_00429190(void)
{
    S2 *v0;
    int v1;

    v0 = fn_005272b0(0x28);
    if (!v0) {
        v1 = 0;
L004291de:
        this->f8->f10 = v1;
        ((int (__stdcall *)(int))g_00541be4)(this->f14);
        return ((int (*)(void))g_00541bc8)();
    }
    v1 = v0->fn_00428f40(this->f8, this->f18, this->f1c, this->f20);
    goto L004291de;
}
