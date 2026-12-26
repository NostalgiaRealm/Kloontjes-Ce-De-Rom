
/* ==== FUN_10006f70 @ 10006f70 ==== 
 * signature: int __stdcall FUN_10006f70(undefined4 * param_1, int * param_2)
 * body: 10006f70-10006fbe
 */

int FUN_10006f70(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)*param_1)(param_1,&DAT_1001b3b8,param_2);
  if (iVar2 != 0) {
    return iVar2;
  }
  *(undefined4 *)(*param_2 + 0xc) = param_1[3];
  piVar1 = (int *)param_1[4];
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,*param_2 + 0x10);
    if (iVar3 != 0) {
      iVar2 = iVar3;
    }
  }
  return iVar2;
}


