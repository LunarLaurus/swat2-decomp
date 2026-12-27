// 0x005102c0 OPEN flags=/O2 size=207
// OPEN: DIFFERENT size differs: the object's function "?fn_005102c0@S2@@QAEPAUS3@@PAUS4@@@Z" is 144 bytes, declared 207; DISTANCE order=19 size=63 slots=0 regs_local=2 regs_eval=0 bytes=111
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[11]; int f2c; int f30; int unk34; int unk38; int unk3c; int unk40; int unk44; int f48; int f4c; int unk50; int f54; };
struct S2 { int unk0[207]; int f33c; S3 *fn_005102c0(S4 *); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(void); virtual int vf12(int, int); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual int vf18(int); virtual int vf19(int); virtual void vf20(void); virtual int vf21(int); int unk4[12]; int f34; };
struct S4 { int f0; int f4; };
extern int g_00541afc;
extern int g_00541be4;
extern int g_00541be8;
extern int g_005465c0;
extern int g_005cafc0;
S3 *fn_005272b0(int);

S3 *S2::fn_005102c0(S4 *p1)
{
    S3 *v0;
    S3 *v1;

L005102c0:
    v0 = fn_005272b0(0x80);
    if (!v0) {
        goto L00510309;
    }
L005102f9:
    ((int (*)(void))g_00541afc)();
    *(int *)v0 = (int)(S1 *)&g_005465c0;
    v1 = v0;
    goto L0051030b;
L00510309:
    v1 = 0;
L0051030b:
    if (this->f33c != 0) {
        goto L0051033a;
    }
L0051031d:
    ((int (__stdcall *)(int, int, int))g_00541be4)((int)&g_005cafc0, 0, 0);
    this->f33c = ((int (*)(void))g_00541be8)();
L0051033a:
    v1->vf21(this->f33c);
    v1->vf18(0);
    v1->vf19(0);
    v1->f34 = 1;
    v1->vf12(p1->f0, p1->f4);
    v1->vf11();
    return v1;
}
