
/* ==== FUN_100014c0 @ 100014c0 ==== 
 * signature: undefined4 __stdcall FUN_100014c0(int param_1, undefined4 param_2, int * param_3)
 * body: 100014c0-100015d8
 */

undefined4 FUN_100014c0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)(DAT_10034a74 + 4);
  *param_3 = 0;
  do {
    piVar3 = piVar2 + 1;
    *param_3 = *param_3 + 1;
    iVar1 = *piVar2;
    if (iVar1 == -1) {
      FUN_10004db0(1,0x2007);
      return 0;
    }
    piVar2 = piVar3;
  } while (iVar1 < param_1);
  switch(param_2) {
  case 0:
    if (*param_3 < 1) {
      FUN_10004db0(1,0x2007);
      return 0;
    }
    break;
  case 1:
    if ((iVar1 == param_1) && (*param_3 = *param_3 + 1, *piVar3 == -1)) {
      FUN_10004db0(1,0x2007);
      return 0;
    }
    break;
  default:
    FUN_10004db0(1,0);
    return 0;
  case 8:
    if (*(int *)(DAT_10034a74 + *param_3 * 4) != param_1) {
      FUN_10004db0(1,0x2007);
      return 0;
    }
    break;
  case 9:
    *param_3 = 0;
    break;
  case 0xffffffff:
    if (iVar1 != param_1) {
      *param_3 = *param_3 + -1;
    }
    if ((*param_3 < 1) && (DAT_10034a80 == 1)) {
      FUN_10004db0(1,0x2007);
      return 0;
    }
  }
  return 1;
}


