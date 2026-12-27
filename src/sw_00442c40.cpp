// 0x00442c40 MATCH flags=/O2 size=31
typedef struct S1 S1;
struct S1 { S1 *fn_00442c40(char); };
extern int g_00541af8;
int fn_005273d0(S1 *);

S1 *S1::fn_00442c40(char p1)
{
    ((int (*)(void))g_00541af8)();
    if (p1 & 1) {
        fn_005273d0(this);
    }
    return this;
}
