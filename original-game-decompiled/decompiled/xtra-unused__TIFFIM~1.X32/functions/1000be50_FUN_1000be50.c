
/* ==== FUN_1000be50 @ 1000be50 ==== 
 * signature: undefined __cdecl FUN_1000be50(int param_1, int param_2, int param_3)
 * body: 1000be50-1000bee4
 */

void __cdecl FUN_1000be50(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0x1cc);
  if (*(int *)(param_1 + 0x1d0) < 1) {
    puVar2 = (undefined4 *)FUN_100097a0(param_3 * 4);
  }
  else {
    puVar2 = FUN_100097c0((undefined4 *)*piVar1,(*(int *)(param_1 + 0x1d0) + param_3) * 4);
  }
  *piVar1 = (int)puVar2;
  piVar4 = (int *)(*(int *)(param_1 + 0x1d0) * 4 + *piVar1);
  iVar3 = param_3;
  if (0 < param_3) {
    do {
      *piVar4 = param_2;
      piVar4 = piVar4 + 1;
      param_2 = param_2 + 0x14;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *(int *)(param_1 + 0x1d0);
  if (iVar3 < 1) {
    *(int *)(param_1 + 0x1d0) = iVar3 + param_3;
    return;
  }
  *(int *)(param_1 + 0x1d0) = iVar3 + param_3;
  _qsort((void *)*piVar1,iVar3 + param_3,4,FUN_1000be30);
  return;
}


