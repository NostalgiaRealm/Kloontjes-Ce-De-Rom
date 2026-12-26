
/* ==== FUN_15e0_d10e @ 15e0:d10e ==== 
 * signature: long __stdcall16far FUN_15e0_d10e(int param_1, int * param_2, undefined2 param_3)
 * body: 15e0:d10e-15e0:d174;15e0:d176-15e0:d17e
 */

long __stdcall16far FUN_15e0_d10e(int param_1,int *param_2,undefined2 param_3)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  long local_a;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_2;
  lVar1 = *(long *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 10);
  local_a = 0;
  if ((-1 < iVar3) && ((0 < iVar3 || ((int)lVar1 != 0)))) {
    piVar2 = (int *)(*param_2 + 0x20);
    do {
      if (*piVar2 == param_1) {
        return local_a;
      }
      piVar2 = piVar2 + 4;
      local_a = local_a + 1;
    } while (local_a < lVar1);
  }
  return -1;
}


