
/* ==== FUN_15d0_1af0 @ 15d0:1af0 ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_1af0(long param_1, int param_2, undefined2 param_3)
 * body: 15d0:1af0-15d0:1b41
 */

undefined4 __stdcall16far FUN_15d0_1af0(long param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined4 local_6;
  
  FUN_15d0_0248(param_2,param_3);
  uVar2 = extraout_DX;
  iVar1 = FUN_15d0_05ea(4,param_1,param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_15d0_00b6(param_1,param_2,param_3);
    local_6 = *(undefined4 *)(iVar1 + 8);
  }
  FUN_15d0_027e(param_2,param_3);
  return local_6;
}


