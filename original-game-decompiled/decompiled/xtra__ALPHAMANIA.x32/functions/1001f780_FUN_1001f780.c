
/* ==== FUN_1001f780 @ 1001f780 ==== 
 * signature: undefined __stdcall FUN_1001f780(int * param_1, uint param_2, int * param_3, int param_4)
 * body: 1001f780-1001f7bc
 */

void FUN_1001f780(int *param_1,uint param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_3;
  *param_3 = 0;
  if (param_4 == 1) {
    param_2 = FUN_1001f6d0(param_2);
  }
  iVar2 = (**(code **)(*param_1 + 0x1c))(param_1,&param_2,4,0);
  if (iVar2 != 0) {
    *piVar1 = iVar2;
  }
  return;
}


