
/* ==== FUN_1608_5d3c @ 1608:5d3c ==== 
 * signature: undefined __stdcall16far FUN_1608_5d3c(int * param_1, undefined2 param_2, int * param_3)
 * body: 1608:5d3c-1608:5d92
 */

void __stdcall16far FUN_1608_5d3c(int *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  piVar4 = (int *)param_3;
  iVar1 = piVar4[3];
  iVar2 = piVar4[1];
  iVar3 = (param_1[3] - ((iVar1 - iVar2) - param_1[1])) / 2;
  piVar4[1] = iVar3;
  piVar4[3] = iVar3 + (iVar1 - iVar2);
  iVar1 = piVar4[2];
  iVar2 = *param_3;
  *param_3 = ((*param_1 * 2 - (iVar1 - iVar2)) + param_1[2]) / 3;
  piVar4[2] = (iVar1 - iVar2) + piVar4[1];
  return;
}


