
/* ==== FUN_15c8_f020 @ 15c8:f020 ==== 
 * signature: int __stdcall16far FUN_15c8_f020(long param_1, undefined4 param_2)
 * body: 15c8:f020-15c8:f080
 */

int __stdcall16far FUN_15c8_f020(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = (int)param_2;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_15d0_0248(iVar2,uVar3);
  iVar1 = FUN_15d0_05ea(4,param_1,iVar2,uVar3);
  if (iVar1 == 0) {
    iVar1 = FUN_15d0_108e(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_15c8_ef96(param_1,param_2);
    }
  }
  *(int *)(iVar2 + 0x80) = iVar1;
  FUN_15d0_027e(iVar2,uVar3);
  return iVar1;
}


