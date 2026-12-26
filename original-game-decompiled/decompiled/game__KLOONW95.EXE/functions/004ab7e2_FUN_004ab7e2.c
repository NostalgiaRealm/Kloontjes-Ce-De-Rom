
/* ==== FUN_004ab7e2 @ 004ab7e2 ==== 
 * signature: int __stdcall FUN_004ab7e2(int * param_1, int * param_2)
 * body: 004ab7e2-004ab810
 */

int FUN_004ab7e2(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_005236b8,param_2);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 4))(param_1);
    *(int **)(*param_2 + 0xc) = param_1;
  }
  return iVar1;
}


