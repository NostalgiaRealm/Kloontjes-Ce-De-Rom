
/* ==== FUN_004dd6d7 @ 004dd6d7 ==== 
 * signature: undefined __stdcall FUN_004dd6d7(undefined4 * param_1, undefined4 * param_2)
 * body: 004dd6d7-004dd714
 */

void FUN_004dd6d7(undefined4 *param_1,undefined4 *param_2)

{
  short *psVar1;
  
  psVar1 = (short *)*param_1;
  FUN_004c617e((int)psVar1);
  *psVar1 = 2;
  FID_conflict__memcpy(psVar1 + 10,DAT_00537338,8);
  *(undefined4 *)(psVar1 + 0x10) = *param_2;
  psVar1[0x12] = *(short *)(param_2 + 1);
  FUN_004c5d7a(psVar1);
  return;
}


