
/* ==== FUN_10004380 @ 10004380 ==== 
 * signature: int __stdcall FUN_10004380(undefined4 * param_1, int * param_2)
 * body: 10004380-100043ca
 */

int FUN_10004380(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_1001b4c8,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = FUN_100037c0(*param_2,param_1[3],param_1[4],param_1 + 5);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}


