
/* ==== FUN_1078_06d2 @ 1078:06d2 ==== 
 * signature: undefined4 __stdcall16far FUN_1078_06d2(long param_1, long param_2, undefined2 * param_3)
 * body: 1078:06d2-1078:0713
 */

undefined4 __stdcall16far FUN_1078_06d2(long param_1,long param_2,undefined2 *param_3)

{
  undefined2 unaff_SS;
  int *piVar1;
  undefined4 uVar2;
  long local_e;
  int local_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  local_6 = 0xffff;
  uStack_4 = 0xffff;
  piVar1 = (int *)FUN_15d0_1d4e((undefined2 *)param_3,(int)((ulong)param_3 >> 0x10));
  local_8 = (int)((ulong)piVar1 >> 0x10);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_1078_03b2((long *)CONCAT22(unaff_SS,&local_e),param_2,param_1,(int *)piVar1,local_8)
    ;
    uStack_4 = (undefined2)((ulong)uVar2 >> 0x10);
    local_6 = (undefined2)uVar2;
  }
  return CONCAT22(uStack_4,local_6);
}


