// 0x0043ebe0 MATCH flags=/O2 size=31
typedef struct S1 S1;
struct S1 { S1 *fn_0043ebe0(char); };
extern int g_00541b14;
int fn_005273d0(S1 *);

S1 *S1::fn_0043ebe0(char p1)
{
    ((int (*)(void))g_00541b14)();
    if (p1 & 1) {
        fn_005273d0(this);
    }
    return this;
}
