
/* ==== FUN_0044cd65 @ 0044cd65 ==== 
 * signature: undefined4 __stdcall FUN_0044cd65(undefined4 param_1, void * param_2)
 * body: 0044cd65-0044cdc5
 */

undefined4 FUN_0044cd65(undefined4 param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_stack_00000018;
  
  uVar3 = 0;
  iVar1 = FUN_0044eb11();
  piVar2 = (int *)FUN_00505880(iVar1);
  if (param_2 != (void *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,param_2,1,FUN_0044cd2c,in_stack_00000018);
    if (*(int *)(in_stack_00000018 + 0x122) != 0) {
      uVar3 = 0xffffffff;
      FID_conflict__memcpy((void *)(in_stack_00000018 + 0x14),param_2,0x106);
    }
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return uVar3;
}


