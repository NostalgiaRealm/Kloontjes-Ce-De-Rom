
/* ==== FUN_15d0_02a8 @ 15d0:02a8 ==== 
 * signature: int __stdcall16far FUN_15d0_02a8(int param_1, undefined2 param_2)
 * body: 15d0:02a8-15d0:031e
 */

int __stdcall16far FUN_15d0_02a8(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  long local_6;
  
  local_6 = 3;
  uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x16) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x16);
  iVar1 = *(int *)(iVar2 + 10);
  if ((-1 < iVar1) && ((0 < iVar1 || (3 < *(uint *)(iVar2 + 8))))) {
    do {
      iVar1 = FUN_15d0_108e(local_6,CONCAT22(param_2,param_1));
      if (iVar1 != 0) {
        return iVar1;
      }
      local_6 = local_6 + 1;
    } while (local_6 < *(long *)((int)*(undefined4 *)(param_1 + 0x16) + 8));
  }
  iVar1 = 0;
  if (1 < *(long *)((int)*(undefined4 *)(param_1 + 0x16) + 8)) {
    iVar1 = FUN_15d0_108e(1,CONCAT22(param_2,param_1));
  }
  return iVar1;
}


