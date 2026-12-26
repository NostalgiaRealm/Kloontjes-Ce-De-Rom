
/* ==== FUN_10002dc6 @ 10002dc6 ==== 
 * signature: int __stdcall FUN_10002dc6(int * param_1, undefined2 * param_2)
 * body: 10002dc6-10002e48
 */

int FUN_10002dc6(int *param_1,undefined2 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined2 *)0x0) {
    *(undefined2 *)(param_1 + 0x42f) = *param_2;
  }
  switch(param_1[0x2a]) {
  case 1:
  case 10:
  case 0xb:
  case 0xc:
    goto switchD_10002df1_caseD_1;
  case 2:
  case 4:
    iVar1 = (**(code **)(*param_1 + 0x8c))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 3:
    return 0;
  case 5:
  case 9:
    iVar1 = (**(code **)(*param_1 + 0x74))(param_1);
    if (iVar1 != 0) break;
  case 0:
    iVar1 = (**(code **)(*param_1 + 0x78))(param_1);
    if (iVar1 == 0) {
switchD_10002df1_caseD_1:
      param_1[0x4da] = 1;
      return 0;
    }
    break;
  default:
    iVar1 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar1);
  return iVar1;
}


