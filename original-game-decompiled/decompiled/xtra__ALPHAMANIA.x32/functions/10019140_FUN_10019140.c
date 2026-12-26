
/* ==== FUN_10019140 @ 10019140 ==== 
 * signature: undefined __fastcall FUN_10019140(undefined4 * param_1)
 * body: 10019140-10019179
 */

void __fastcall FUN_10019140(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100330b8;
  if (param_1[5] != 0) {
    *(undefined4 *)(param_1[5] + 0x18) = param_1[6];
  }
  if (param_1[6] != 0) {
    *(undefined4 *)(param_1[6] + 0x14) = param_1[5];
  }
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_1001de20(param_1);
  return;
}


