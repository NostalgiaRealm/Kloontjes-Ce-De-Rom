
/* ==== FUN_1450_0f28 @ 1450:0f28 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_0f28(undefined1 * param_1, undefined4 * param_2, undefined4 * param_3, ulong param_4, undefined4 param_5, int * param_6, undefined2 param_7)
 * body: 1450:0f28-1450:0fab
 */

undefined4 __stdcall16far
FUN_1450_0f28(undefined1 *param_1,undefined4 *param_2,undefined4 *param_3,ulong param_4,
             undefined4 param_5,int *param_6,undefined2 param_7)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int unaff_SS;
  undefined4 uVar3;
  undefined1 local_4a [56];
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = 0;
  uVar3 = FUN_1450_125c((int)local_4a,unaff_SS,(int *)CONCAT22(param_7,param_6));
  local_6._2_2_ = (int)((ulong)uVar3 >> 0x10);
  local_6._0_2_ = (int)uVar3;
  if (local_6._2_2_ == 0 && (int)local_6 == 0) {
    puVar2 = FUN_1010_0000(&local_12,param_6[4],param_6[2]);
    local_e = *puVar2;
    local_a = local_e;
    uVar1 = FUN_1110_0000((long *)CONCAT22(unaff_SS,&local_6),param_2,param_3,param_4,param_5,
                          local_e);
    *param_1 = uVar1;
    FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_4a));
  }
  return CONCAT22(local_6._2_2_,(int)local_6);
}


