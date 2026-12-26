
/* ==== FUN_10008060 @ 10008060 ==== 
 * signature: int __stdcall FUN_10008060(int * param_1)
 * body: 10008060-1000808e
 */

int FUN_10008060(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    return piVar1[3] / (piVar1[1] * *piVar1);
  }
  iVar2 = param_1[1];
  return *(int *)(iVar2 + 0x36) / (*(int *)(iVar2 + 0x24) * *(int *)(iVar2 + 0x2c));
}


