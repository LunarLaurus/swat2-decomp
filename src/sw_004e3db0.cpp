// 0x004e3db0 OPEN flags=/O2 size=240
// OPEN: DIFFERENT size differs: the object's function "?fn_004e3db0@@YGXH@Z" is 256 bytes, declared 240 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=78 size=16 slots=4 regs_local=1 regs_eval=0 bytes=162
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; S5 *fc; };
struct S2 { int f0; };
struct S3 { int f0; int unk4[63]; };
struct S4 { int unk0[100]; int f190; int unk194; int unk198; };
struct S5 { S6 *f0; };
struct S6 { int f0; };
extern unsigned char g_004e3ea0[];
int fn_00527110(void);
int __stdcall fn_00527116(int);
S1 *__stdcall fn_0052711c(S3 *);
int __stdcall fn_00527122(S3 *, int);
int __stdcall fn_00527128(int, S4 *);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(S2 *);

void __stdcall fn_004e3db0(int p1)
{
    int v0;
    S1 *v1;
    S2 loc672;
    S3 loc668;
    S4 loc412;

    fn_00527776();
    v0 = fn_00527128(0x101, &loc412);
    if ((unsigned int)(v0 - 0x271e) <= 78) {
        switch (v0) {
        case 0x271e:
        case 0x2734:
        case 0x2753:
        case 0x276b:
        case 0x276c:
            goto L004e3e5d;
        case 0x271f:
        case 0x2720:
        case 0x2721:
        case 0x2722:
        case 0x2723:
        case 0x2724:
        case 0x2725:
        case 0x2726:
        case 0x2727:
        case 0x2728:
        case 0x2729:
        case 0x272a:
        case 0x272b:
        case 0x272c:
        case 0x272d:
        case 0x272e:
        case 0x272f:
        case 0x2730:
        case 0x2731:
        case 0x2732:
        case 0x2733:
        case 0x2735:
        case 0x2736:
        case 0x2737:
        case 0x2738:
        case 0x2739:
        case 0x273a:
        case 0x273b:
        case 0x273c:
        case 0x273d:
        case 0x273e:
        case 0x273f:
        case 0x2740:
        case 0x2741:
        case 0x2742:
        case 0x2743:
        case 0x2744:
        case 0x2745:
        case 0x2746:
        case 0x2747:
        case 0x2748:
        case 0x2749:
        case 0x274a:
        case 0x274b:
        case 0x274c:
        case 0x274d:
        case 0x274e:
        case 0x274f:
        case 0x2750:
        case 0x2751:
        case 0x2752:
        case 0x2754:
        case 0x2755:
        case 0x2756:
        case 0x2757:
        case 0x2758:
        case 0x2759:
        case 0x275a:
        case 0x275b:
        case 0x275c:
        case 0x275d:
        case 0x275e:
        case 0x275f:
        case 0x2760:
        case 0x2761:
        case 0x2762:
        case 0x2763:
        case 0x2764:
        case 0x2765:
        case 0x2766:
        case 0x2767:
        case 0x2768:
        case 0x2769:
        case 0x276a:
            goto L004e3e0b;
        }
    }
L004e3e0b:
    if (v0 != 0) {
        goto L004e3e4c;
    }
    if (fn_00527122(&loc668, 0xff) == 0) {
        v1 = fn_0052711c(&loc668);
        if (!v1) {
            goto L004e3e47;
        }
        fn_005277d6(fn_00527116(v1->fc->f0->f0));
    }
L004e3e47:
    fn_00527110();
L004e3e4c:
    fn_005279b0(&loc672);
L004e3e5d:
    fn_005275de();
}
