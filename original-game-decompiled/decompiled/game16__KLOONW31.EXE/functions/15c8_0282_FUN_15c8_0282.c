
/* ==== FUN_15c8_0282 @ 15c8:0282 ==== 
 * signature: undefined4 * __stdcall16far FUN_15c8_0282(undefined2 param_1, int param_2, undefined4 param_3, undefined4 * param_4)
 * body: 15c8:0282-15c8:02c6;15c8:02c8-15c8:0353
 */

undefined4 * __stdcall16far
FUN_15c8_0282(undefined2 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar2 = FUN_1010_0024(&local_a,(int)param_3);
  local_6 = *puVar2;
  if (param_3._2_2_ == 0) {
    param_3 = CONCAT22(1,(int)param_3);
  }
  if ((int)param_3 < 1) {
    uVar3 = FUN_1498_0000(DAT_1628_2592);
    param_3 = CONCAT22(param_3._2_2_,uVar3);
  }
  param_3._2_2_ = param_3._2_2_ + -1;
  while( true ) {
    puVar2 = (undefined4 *)FUN_13e0_0122((undefined2 *)&local_a,param_2,(int)param_3,param_3._2_2_);
    uVar1 = *puVar2;
    if (*(int *)((int)puVar2 + 2) != 0) break;
    if (param_3._2_2_ == 0) goto LAB_15c8_0313;
    param_3._2_2_ = 0;
  }
  FUN_15c8_041c((int)uVar1,*(int *)((int)puVar2 + 2));
  if (*(int *)0x4656 == 0) {
    local_6 = uVar1;
  }
LAB_15c8_0313:
  if (local_6._2_2_ != 0) {
    uVar4 = FUN_15c0_fd3c((int)local_6,local_6._2_2_);
    if ((char)uVar4 == '\0') {
      puVar2 = FUN_1010_0024(&local_a,(int)param_3);
      local_6 = *puVar2;
    }
  }
  *param_4 = local_6;
  return param_4;
}


