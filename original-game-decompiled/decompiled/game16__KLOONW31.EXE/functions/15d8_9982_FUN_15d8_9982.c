
/* ==== FUN_15d8_9982 @ 15d8:9982 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_9982(long param_1, undefined4 * param_2)
 * body: 15d8:9982-15d8:99ce;15d8:99d0-15d8:99ec
 */

undefined4 __stdcall16far FUN_15d8_9982(long param_1,undefined4 *param_2)

{
  int iVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined4 local_6;
  
  local_6 = 0;
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  if ((-1 < *(int *)(iVar1 + 10)) && ((0 < *(int *)(iVar1 + 10) || (*(int *)(iVar1 + 8) != 0)))) {
    plVar2 = (long *)(iVar1 + 0x14);
    do {
      if (*plVar2 == param_1) {
        return CONCAT22(local_6._2_2_ + (uint)(0xfffe < (uint)local_6),(uint)local_6 + 1);
      }
      plVar2 = (long *)((int)plVar2 + 0x2a);
      local_6 = local_6 + 1;
    } while (local_6 < *(long *)((int)*param_2 + 8));
  }
  return 0;
}


