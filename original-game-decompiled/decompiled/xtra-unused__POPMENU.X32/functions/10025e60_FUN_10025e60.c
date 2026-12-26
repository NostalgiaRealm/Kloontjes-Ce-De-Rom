
/* ==== FUN_10025e60 @ 10025e60 ==== 
 * signature: undefined __stdcall FUN_10025e60(undefined4 * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10025e60-10025eeb
 */

void FUN_10025e60(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    *(undefined4 *)(param_5 + local_8 * 4) = 0;
  }
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    uVar1 = FUN_1001348a(param_1,local_8 * 8 + param_3,*(undefined4 *)(param_4 + local_8 * 4));
    *(undefined4 *)(param_5 + local_8 * 4) = uVar1;
  }
  return;
}


