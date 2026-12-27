// 0x00408500 MATCH flags=/O2 size=89
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual char vf12(S2 *); int unk4; int unk8; int fc; int f10; int unk14; int unk18; int unk1c; int unk20; unsigned char f24; char fn_004084d0(void); char fn_00408500(void); };
struct S2 { int f0; int unk4; };

char S1::fn_00408500(void)
{
    int v2;
    int v1;
    S2 loc8;

    if (this->fn_004084d0()) {
        return 1;
    }
    v2 = this->fc;
    v1 = this->f10;
    while (this->vf12(&loc8) != 0) {
        if (this->fn_004084d0() != 0) {
            goto L00408549;
        }
    }
L00408549:
    this->f10 = v1;
    this->fc = v2;
    return this->f24;
}
