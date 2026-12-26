
/* ==== FUN_004dc150 @ 004dc150 ==== 
 * signature: undefined __stdcall FUN_004dc150(undefined * param_1)
 * body: 004dc150-004dc1dc
 */

void FUN_004dc150(undefined *param_1)

{
  uint uVar1;
  undefined *local_8;
  
  FUN_004dc5bc(&local_8);
  if (local_8 == param_1) {
    local_8 = &DAT_005365e0;
  }
  FUN_004debdf(param_1);
  if ((((-1 < *(short *)(param_1 + 6)) &&
       (uVar1 = *(uint *)(param_1 + 2), (uVar1 & 0xffff0000) == 0)) && (uVar1 != 0x7fff)) &&
     ((uVar1 & 0x8000) == 0)) {
    FUN_004b624b((int)param_1,uVar1,1);
  }
  if (*(uint **)(param_1 + 0x1c) != (uint *)0x0) {
    FUN_004da211(*(uint **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
    FUN_004da211(*(uint **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_004da0c3(param_1);
  FUN_004debdf(local_8);
  return;
}


