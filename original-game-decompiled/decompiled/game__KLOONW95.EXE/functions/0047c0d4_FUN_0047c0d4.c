
/* ==== FUN_0047c0d4 @ 0047c0d4 ==== 
 * signature: undefined __stdcall FUN_0047c0d4(int * param_1, int param_2, int * param_3, int * param_4)
 * body: 0047c0d4-0047c119
 */

void FUN_0047c0d4(int *param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 * 0x10 + 0x14 + *param_1);
  iVar2 = piVar1[1];
  *param_3 = *piVar1;
  param_3[1] = iVar2;
  iVar2 = piVar1[3];
  *param_4 = piVar1[2];
  param_4[1] = iVar2;
  FUN_0048262f(param_3);
  FUN_0048262f(param_4);
  return;
}


