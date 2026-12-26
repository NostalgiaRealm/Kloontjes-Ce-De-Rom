
/* ==== FUN_15e8_0634 @ 15e8:0634 ==== 
 * signature: undefined __stdcall16far FUN_15e8_0634(undefined2 * param_1, long * param_2, undefined2 param_3, undefined4 * param_4)
 * body: 15e8:0634-15e8:064e;15e8:0650-15e8:066e;15e8:0670-15e8:06e6
 */

void __stdcall16far
FUN_15e8_0634(undefined2 *param_1,long *param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar2 = (int)*param_4;
  if (*(int *)(iVar2 + 8) < 0) {
    uVar1 = *(undefined4 *)*(undefined4 *)(iVar2 + 4);
    *param_1 = *(undefined2 *)((int)uVar1 + 0x20);
  }
  else {
    *param_1 = 1;
  }
  uVar3 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar2 = (int)*param_4;
  if (*(int *)(iVar2 + 8) < 0) {
    uVar1 = *(undefined4 *)*(undefined4 *)(iVar2 + 4);
    iVar2 = *(int *)((int)uVar1 + 0x20);
  }
  else {
    iVar2 = 1;
  }
  if (1 < iVar2) {
    uVar3 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar2 = (int)*param_4;
    if (*(int *)(iVar2 + 8) < 0) {
      uVar1 = *(undefined4 *)*(undefined4 *)(iVar2 + 4);
      iVar2 = *(int *)((int)uVar1 + 0x20);
    }
    else {
      iVar2 = 1;
    }
    if (iVar2 < 9) {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)*param_4 + 4);
      *param_2 = *(long *)((int)uVar1 + 0x2a);
      goto LAB_15e8_06c6;
    }
  }
  *param_2 = 0;
LAB_15e8_06c6:
  if (*param_2 == 0) {
    return;
  }
  FUN_1120_09ea(param_2,param_3);
  return;
}


