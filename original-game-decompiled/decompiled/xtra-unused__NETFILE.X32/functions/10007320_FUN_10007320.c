
/* ==== FUN_10007320 @ 10007320 ==== 
 * signature: undefined4 __stdcall FUN_10007320(int * param_1, undefined4 * param_2)
 * body: 10007320-10007373
 */

undefined4 FUN_10007320(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = param_1[1];
  if (*(int *)(iVar1 + 0x3c) != 0) {
    if (*(char *)(iVar1 + 0x40) != '\0') {
      local_4 = 0;
      (**(code **)(*param_1 + 0x30))(param_1,&local_4);
    }
    if (*(char *)(iVar1 + 0x18) == '\0') {
      FUN_10007400(iVar1);
    }
    else {
      FUN_10007390(iVar1);
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}


