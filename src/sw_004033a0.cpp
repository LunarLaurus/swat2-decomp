// 0x004033a0 MATCH flags=/O2 size=71
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
struct S2 { int unk0[37]; int f94; int f98; int unk9c; int unka0; int unka4; int unka8; int unkac; int unkb0; int unkb4; int unkb8; int fbc; int fc0; };

unsigned short fn_004033a0(S1 *p1, S2 *p2)
{
    return !((p1->vf6(p2->f94, p2->f98) == 0) && (p1->vf6(p2->fbc, p2->fc0) == 0));
}
