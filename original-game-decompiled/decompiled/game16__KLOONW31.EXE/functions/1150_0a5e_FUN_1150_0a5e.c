
/* ==== FUN_1150_0a5e @ 1150:0a5e ==== 
 * signature: undefined4 __stdcall16far FUN_1150_0a5e(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1150:0a5e-1150:0a9b
 */

undefined4 __stdcall16far FUN_1150_0a5e(long param_1,undefined4 *param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(param_3,param_2);
  iVar2 = FUN_10a0_054a(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
  iVar3 = (int)*local_6;
  piVar1 = (int *)*(undefined4 *)(iVar3 + 4);
  return CONCAT22(((int *)piVar1)[1],*(int *)(iVar2 * 4 + iVar3 + 0x16) * 0x12 + *piVar1);
}


