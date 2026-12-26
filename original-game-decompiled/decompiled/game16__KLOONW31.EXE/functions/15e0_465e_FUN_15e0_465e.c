
/* ==== FUN_15e0_465e @ 15e0:465e ==== 
 * signature: undefined __stdcall16far FUN_15e0_465e(long * param_1, undefined2 param_2)
 * body: 15e0:465e-15e0:46d6
 */

void __stdcall16far FUN_15e0_465e(long *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 local_e;
  undefined2 local_8;
  long local_6;
  
  local_e = 0;
  if (((int)*param_1 == 1) && (*(int *)((int)param_1 + 2) == 0)) {
    uVar2 = FUN_14e0_026e(param_1,param_2);
    local_8 = (undefined2)((ulong)uVar2 >> 0x10);
    FUN_14e0_01e8((int *)CONCAT22(unaff_SS,&local_e),param_1,param_2);
    iVar1 = FUN_14f0_0b62(local_e,CONCAT22(local_8,(int)uVar2));
    local_6 = (long)iVar1;
    FUN_14e0_029a(param_1,param_2);
    FUN_14e0_005c((long *)CONCAT22(param_2,param_1));
    FUN_14e0_035c(param_1,param_2,local_6);
    return;
  }
  return;
}


