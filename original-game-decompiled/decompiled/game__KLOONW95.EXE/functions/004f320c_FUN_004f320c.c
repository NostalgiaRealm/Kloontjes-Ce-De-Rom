
/* ==== FUN_004f320c @ 004f320c ==== 
 * signature: undefined __stdcall FUN_004f320c(short * param_1)
 * body: 004f320c-004f3269
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f320c(short *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00458410();
  if (DAT_0052b114 < (int)uVar1) {
    FUN_004bee62();
    DAT_0052b114 = uVar1 + 300;
  }
  FUN_0045851d(0xffff,param_1,0,0);
  if (DAT_0052b0fc != 0) {
    uVar1 = FUN_00458410();
    _DAT_00535ff4 = DAT_0052b0fc + uVar1;
    DAT_00535fd8 = *(undefined4 *)param_1;
    DAT_00535fdc = *(undefined4 *)(param_1 + 2);
    DAT_00535fe0 = *(undefined4 *)(param_1 + 4);
    DAT_00535fe4 = *(undefined4 *)(param_1 + 6);
  }
  return;
}


