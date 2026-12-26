
/* ==== FUN_0044806e @ 0044806e ==== 
 * signature: undefined4 __stdcall FUN_0044806e(int param_1, int param_2, undefined1 param_3)
 * body: 0044806e-004480b7
 */

undefined4 FUN_0044806e(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_00447b7d(param_2,&local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar1 = param_2 * 0x18 + 0x90;
    }
    else {
      iVar1 = param_2 * 0x18 + 0x1020;
    }
    *(undefined1 *)(iVar1 + param_1 + 2) = param_3;
  }
  return local_8;
}


