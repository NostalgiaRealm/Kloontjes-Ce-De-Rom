
/* ==== FUN_10001e00 @ 10001e00 ==== 
 * signature: undefined __stdcall FUN_10001e00(int * param_1, int param_2, int param_3)
 * body: 10001e00-10001ecb
 */

void FUN_10001e00(int *param_1,int param_2,int param_3)

{
  short *psVar1;
  bool bVar2;
  undefined3 extraout_var;
  
  psVar1 = (short *)*param_1;
  if (*psVar1 <= param_2) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__SplitScrpSTElement____nRe_100120bc);
    return;
  }
  if (param_3 <= *(int *)(psVar1 + param_2 * 10 + 1)) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__SplitScrpSTElement____cOf_1001207c);
    return;
  }
  *psVar1 = *psVar1 + 1;
  bVar2 = thunk_FUN_10006420(param_1,*(short *)*param_1 * 0x14 + 2);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__SplitScrpSTElement____xtr_10012040);
    return;
  }
  psVar1 = (short *)*param_1;
  FID_conflict__memcpy
            (psVar1 + param_2 * 10 + 0xb,psVar1 + param_2 * 10 + 1,(*psVar1 - param_2) * 0x14 - 0x14
            );
  *(int *)(*param_1 + 0x16 + param_2 * 0x14) = param_3;
  return;
}


