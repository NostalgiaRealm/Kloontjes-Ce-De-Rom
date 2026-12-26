
/* ==== FUN_10002d62 @ 10002d62 ==== 
 * signature: int __stdcall FUN_10002d62(int * param_1)
 * body: 10002d62-10002dc5
 */

int FUN_10002d62(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x2a];
  if (iVar1 == 0) {
LAB_10002da5:
    iVar1 = (**(code **)(*param_1 + 0x78))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    if (0 < iVar1) {
      if (iVar1 < 5) {
        return 0;
      }
      if ((iVar1 == 5) || (iVar1 == 9)) {
        iVar1 = (**(code **)(*param_1 + 0x74))(param_1);
        if (iVar1 != 0) goto LAB_10002db1;
        goto LAB_10002da5;
      }
      if ((9 < iVar1) && (iVar1 < 0xd)) {
        return 0;
      }
    }
    iVar1 = -0x7ffbffec;
  }
LAB_10002db1:
  (**(code **)(*param_1 + 0x98))(param_1,iVar1);
  return iVar1;
}


