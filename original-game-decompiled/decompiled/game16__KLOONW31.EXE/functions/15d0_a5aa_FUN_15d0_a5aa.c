
/* ==== FUN_15d0_a5aa @ 15d0:a5aa ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_a5aa(int param_1, uint * param_2)
 * body: 15d0:a5aa-15d0:a5f2
 */

undefined2 __stdcall16far FUN_15d0_a5aa(int param_1,uint *param_2)

{
  uint uVar1;
  undefined1 extraout_AH;
  undefined1 uVar2;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined1 local_3;
  
  local_3 = 0;
  uVar2 = 0;
  if (param_2 != (uint *)0x0 || param_1 != 0) {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_8));
    FUN_1608_6fbe(param_1,param_2);
    uVar1 = FUN_15d0_a5f4((undefined4 *)(param_1 + 0x10),(int)param_2);
    local_3 = (undefined1)uVar1;
    FUN_1608_6fbe((int)local_8,(uint *)((ulong)local_8 >> 0x10));
    uVar2 = extraout_AH;
  }
  return CONCAT11(uVar2,local_3);
}


