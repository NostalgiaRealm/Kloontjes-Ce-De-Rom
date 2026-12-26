
/* ==== FUN_10006c30 @ 10006c30 ==== 
 * signature: int __stdcall FUN_10006c30(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 10006c30-10006c65
 */

int FUN_10006c30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  *param_3 = 0;
  if (param_2 != 1) {
    return -0x7fffbfff;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_1001b3b8,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


