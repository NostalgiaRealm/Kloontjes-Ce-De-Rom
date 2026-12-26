
/* ==== FUN_100044fd @ 100044fd ==== 
 * signature: int __stdcall FUN_100044fd(int * param_1)
 * body: 100044fd-100045a0
 */

int FUN_100044fd(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  switch(param_1[0x2a]) {
  case 0:
    iVar2 = (**(code **)(*param_1 + 0x9c))(param_1);
    break;
  case 1:
    iVar2 = (**(code **)(*param_1 + 0xac))(param_1);
    break;
  case 2:
    iVar2 = (**(code **)(*param_1 + 0xb0))(param_1);
    break;
  case 3:
    iVar2 = (**(code **)(*param_1 + 0xb4))(param_1);
    break;
  case 4:
    iVar2 = (**(code **)(*param_1 + 0xb8))(param_1);
    break;
  case 5:
    iVar2 = (**(code **)(*param_1 + 0xbc))(param_1);
    break;
  default:
    iVar2 = -0x7ffbffec;
    goto LAB_10004590;
  case 9:
    iVar2 = (**(code **)(*param_1 + 0xc0))(param_1);
    break;
  case 10:
    iVar2 = (**(code **)(*param_1 + 0xa0))(param_1);
    break;
  case 0xb:
    iVar2 = (**(code **)(*param_1 + 0xa4))(param_1);
    break;
  case 0xc:
    iVar2 = (**(code **)(*param_1 + 0xa8))(param_1);
  }
  if (iVar2 != 0) {
LAB_10004590:
    (**(code **)(*param_1 + 0x98))(param_1,iVar2);
    iVar1 = iVar2;
  }
  return iVar1;
}


