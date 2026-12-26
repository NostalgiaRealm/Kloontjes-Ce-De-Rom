
/* ==== entry @ 100054b0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100054b0-10005578
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100091e8 = DAT_100091e8 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100091e8 < 1) {
      return 0;
    }
    DAT_100091e8 = DAT_100091e8 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100098c8 != (code *)0x0) {
      iVar2 = (*DAT_100098c8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10005390(param_1,param_2);
      goto LAB_10005529;
    }
LAB_10005537:
    if (iVar1 != 0) goto LAB_10005545;
  }
  else {
LAB_10005529:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_100016c0(param_1);
      goto LAB_10005537;
    }
  }
  if (param_2 == 1) {
    FUN_10006360();
  }
LAB_10005545:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10005390(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100098c8 != (code *)0x0)) {
      iVar1 = (*DAT_100098c8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


