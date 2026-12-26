
/* ==== FUN_004784cf @ 004784cf ==== 
 * signature: undefined __stdcall FUN_004784cf(int * param_1, int param_2, int * param_3)
 * body: 004784cf-004784f8
 */

void FUN_004784cf(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 * 8 + *param_1;
  iVar1 = *(int *)(iVar2 + 0x18);
  *param_3 = *(int *)(iVar2 + 0x14);
  param_3[1] = iVar1;
  FUN_0048262f(param_3);
  return;
}


