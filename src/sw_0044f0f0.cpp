// 0x0044f0f0 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_0044f0f0@S2@@QAEHXZ" is 128 bytes, declared 124 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=14 size=4 slots=0 regs_local=9 regs_eval=3 bytes=67
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual void vf51(void); virtual void vf52(void); virtual void vf53(void); virtual int vf54(void); };
struct S2 { int unk0[76]; S3 *f130; int unk134; S4 *f138; int unk13c[86]; unsigned char f294; int fn_0044f0f0(void); int fn_004511c0(int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0[52]; int fd0; int fd4; };
extern int g_00577720;
extern int g_005d25b0;
int __stdcall fn_00527a3a(int);

int S2::fn_0044f0f0(void)
{
    int v0;
    S1 *v1;

    this->f130->fn_00407b70(0);
    v0 = g_005d25b0;
    if (v0 >= 0) {
        if (v0 >= 0x1e) {
            goto L0044f12b;
        }
        ((int (__stdcall *)(int))this->f138->fd0)(v0 + 0x3c89);
        v1 = (S1 *)((int)this + 0x138);
        goto L0044f146;
    }
L0044f12b:
    v1 = (S1 *)((int)this + 0x138);
    ((int (*)(S1 *, int))this->f138->fd4)(v1, (int)&g_00577720);
L0044f146:
    v1->vf54();
    fn_00527a3a(5);
    this->f294 = 1;
    return this->fn_004511c0(0);
}
