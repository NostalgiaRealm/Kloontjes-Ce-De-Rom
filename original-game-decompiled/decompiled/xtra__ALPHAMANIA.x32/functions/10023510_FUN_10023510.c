
/* ==== FUN_10023510 @ 10023510 ==== 
 * signature: int __stdcall FUN_10023510(undefined4 * param_1)
 * body: 10023510-10023558
 */

int FUN_10023510(undefined4 *param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  int *piVar2;
  int *local_4;
  
  piVar2 = (int *)&DAT_10033278;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10033278,&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,local_4,unaff_retaddr,param_1);
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar1;
}


