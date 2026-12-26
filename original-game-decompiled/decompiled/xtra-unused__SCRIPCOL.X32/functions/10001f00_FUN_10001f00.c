
/* ==== FUN_10001f00 @ 10001f00 ==== 
 * signature: undefined __stdcall FUN_10001f00(undefined4 * param_1, int param_2)
 * body: 10001f00-10001f94
 */

void FUN_10001f00(undefined4 *param_1,int param_2)

{
  short *psVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  psVar1 = (short *)*param_1;
  iVar3 = (int)*psVar1;
  if (iVar3 + -1 <= param_2) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__CombineScrpSTElement____n_1001213c);
    return;
  }
  if (param_2 + 2 < iVar3) {
    FID_conflict__memcpy
              (psVar1 + param_2 * 10 + 0xb,psVar1 + param_2 * 10 + 0x15,
               (iVar3 - param_2) * 0x14 - 0x14);
  }
  *(short *)*param_1 = *(short *)*param_1 + -1;
  bVar2 = thunk_FUN_10006420(param_1,*(short *)*param_1 * 0x14 + 2);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__CombineScrpSTElement____x_100120fc);
  }
  return;
}


