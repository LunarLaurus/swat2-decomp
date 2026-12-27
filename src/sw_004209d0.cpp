// 0x004209d0 OPEN flags=/O2 size=126
// OPEN: DIFFERENT size differs: the object's function "?fn_004209d0@S1@@QAEXXZ" is 64 bytes, declared 126; DISTANCE order=15 size=62 slots=0 regs_local=1 regs_eval=0 bytes=48
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int f14; int f18; int f1c; int unk20; int unk24; int f28; void fn_004209d0(void); };
struct S2 { int fn_00420a50(S3 *, int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_00541bc8;
extern int g_00541be4;
S2 *fn_005272b0(int);

void S1::fn_004209d0(void)
{
    S2 *v0;
    int v1;

L004209d0:
    v0 = fn_005272b0(0x2c);
    if (!v0) {
        goto L00420a1c;
    }
L00420a03:
    v1 = v0->fn_00420a50(this->f8, this->f14, this->f18, this->f28);
    goto L00420a1e;
L00420a1c:
    v1 = 0;
L00420a1e:
    this->f8->f10 = v1;
    ((int (__stdcall *)(int))g_00541be4)(this->f1c);
    ((int (*)(void))g_00541bc8)();
    return;
}
