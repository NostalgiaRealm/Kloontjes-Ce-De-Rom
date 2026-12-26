
/* ==== FUN_00447c42 @ 00447c42 ==== 
 * signature: undefined4 __stdcall FUN_00447c42(int param_1, int param_2, undefined4 * param_3)
 * body: 00447c42-00447c93
 */

undefined4 FUN_00447c42(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00447b7d(param_2,&local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar1 = param_2 * 0x18 + 0x90;
    }
    else {
      iVar1 = param_2 * 0x18 + 0x1020;
    }
    *param_3 = *(undefined4 *)(iVar1 + param_1 + 4);
  }
  return local_8;
}


