
/* ==== FUN_10020400 @ 10020400 ==== 
 * signature: undefined4 __stdcall FUN_10020400(int param_1, undefined4 param_2, int * param_3)
 * body: 10020400-10020518
 */

undefined4 FUN_10020400(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)(DAT_10035474 + 4);
  *param_3 = 0;
  do {
    piVar3 = piVar2 + 1;
    *param_3 = *param_3 + 1;
    iVar1 = *piVar2;
    if (iVar1 == -1) {
      thunk_FUN_1001e8c0(1,0x2007);
      return 0;
    }
    piVar2 = piVar3;
  } while (iVar1 < param_1);
  switch(param_2) {
  case 0:
    if (*param_3 < 1) {
      thunk_FUN_1001e8c0(1,0x2007);
      return 0;
    }
    break;
  case 1:
    if ((param_1 == iVar1) && (*param_3 = *param_3 + 1, *piVar3 == -1)) {
      thunk_FUN_1001e8c0(1,0x2007);
      return 0;
    }
    break;
  default:
    thunk_FUN_1001e8c0(1,0);
    return 0;
  case 8:
    if (*(int *)(DAT_10035474 + *param_3 * 4) != param_1) {
      thunk_FUN_1001e8c0(1,0x2007);
      return 0;
    }
    break;
  case 9:
    *param_3 = 0;
    break;
  case 0xffffffff:
    if (param_1 != iVar1) {
      *param_3 = *param_3 + -1;
    }
    if ((*param_3 < 1) && (DAT_1003547c == 1)) {
      thunk_FUN_1001e8c0(1,0x2007);
      return 0;
    }
  }
  return 1;
}


