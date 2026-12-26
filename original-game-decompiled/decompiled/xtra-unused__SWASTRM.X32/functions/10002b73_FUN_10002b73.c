
/* ==== FUN_10002b73 @ 10002b73 ==== 
 * signature: int __stdcall FUN_10002b73(int * param_1)
 * body: 10002b73-10002bb1
 */

int FUN_10002b73(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x2a];
  if (-1 < iVar1) {
    if (iVar1 < 6) {
      return iVar1;
    }
    if (iVar1 == 9) {
      return 9;
    }
    if ((9 < iVar1) && (iVar1 < 0xd)) {
      return 1;
    }
  }
  (**(code **)(*param_1 + 0x98))(param_1,0x80040014);
  return 9;
}


