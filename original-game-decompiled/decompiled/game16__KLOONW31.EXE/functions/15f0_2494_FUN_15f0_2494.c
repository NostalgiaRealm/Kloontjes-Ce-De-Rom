
/* ==== FUN_15f0_2494 @ 15f0:2494 ==== 
 * signature: long __stdcall16far FUN_15f0_2494(long * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 15f0:2494-15f0:2521
 */

long __stdcall16far FUN_15f0_2494(long *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  long local_a;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_3;
  lVar1 = *(long *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 10);
  local_a = 0;
  if ((-1 < iVar3) && ((0 < iVar3 || ((int)lVar1 != 0)))) {
    plVar2 = (long *)(*param_3 + 0x14);
    do {
      if ((*plVar2 == *param_1) && (plVar2[1] == param_1[1])) {
        return local_a;
      }
      plVar2 = plVar2 + 2;
      local_a = local_a + 1;
    } while (local_a < lVar1);
  }
  return -1;
}


