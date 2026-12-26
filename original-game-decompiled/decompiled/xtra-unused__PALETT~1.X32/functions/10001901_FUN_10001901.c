
/* ==== FUN_10001901 @ 10001901 ==== 
 * signature: int __stdcall FUN_10001901(int * param_1, int * param_2, int * param_3)
 * body: 10001901-100019ba
 */

int FUN_10001901(int *param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_81c [2068];
  int *local_8;
  
  iVar4 = 0;
  local_8 = (int *)0x0;
  iVar2 = FUN_10001011(param_3,&DAT_100061f0);
  if (iVar2 == 0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar2 = *param_1;
    iVar3 = (**(code **)(iVar2 + 0x3c))(param_1,&local_8);
    if ((iVar3 == 0) && (iVar3 = (**(code **)(iVar2 + 0x40))(param_1,local_8,local_81c), iVar3 == 0)
       ) {
      iVar2 = *param_2;
      iVar3 = (**(code **)(iVar2 + 0x14))(param_2,local_81c);
      if ((iVar3 == 0) && (iVar3 = (**(code **)(iVar2 + 0x18))(param_2), iVar3 == 0))
      goto LAB_10001994;
    }
  }
  iVar4 = iVar3;
  if (iVar4 == -0x7ffbffac) {
    pcVar1 = *(code **)(*param_2 + 0x18);
    do {
      iVar4 = (*pcVar1)(param_2);
      if (iVar4 == 0) {
        iVar4 = 0;
        break;
      }
    } while (iVar4 == -0x7ffbffac);
  }
LAB_10001994:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 0x10))(local_8);
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar4;
}


