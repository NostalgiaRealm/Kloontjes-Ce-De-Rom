
/* ==== FUN_15f0_b760 @ 15f0:b760 ==== 
 * signature: undefined4 __stdcall16far FUN_15f0_b760(undefined4 * param_1, undefined2 param_2)
 * body: 15f0:b760-15f0:b7b6;15f0:b7b8-15f0:b7c1
 */

undefined4 __stdcall16far FUN_15f0_b760(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 local_16;
  undefined4 uStack_12;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_16 = *param_1;
  uStack_12 = param_1[1];
  uVar1 = FUN_15f0_aa78('\0',(long *)CONCAT22(unaff_SS,&local_e),
                        (undefined4 *)CONCAT22(unaff_SS,&local_16),1,0x180,0);
  if ((int)((ulong)uVar1 >> 0x10) == 0 && (int)uVar1 == 0) {
    local_6 = local_a;
    FUN_14e0_005c((long *)CONCAT22(unaff_SS,&local_e));
    return local_6;
  }
  return 0xffffffff;
}


