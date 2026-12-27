// 0x00402470 MATCH flags=/O2 size=49
int fn_00402400(int, int);
int fn_00402450(int, int);

int fn_00402470(int p1, int p2)
{
    return !((fn_00402400(p1, p2) == 0) && (fn_00402450(p1, p2) == 0));
}
