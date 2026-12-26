
/* ==== FUN_1608_a760 @ 1608:a760 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_a760(undefined4 param_1, undefined4 param_2)
 * body: 1608:a760-1608:a796;1608:a798-1608:a79e
 */

undefined4 __stdcall16far FUN_1608_a760(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 local_6;
  
  local_6 = param_2;
  if (DAT_1628_2592 != 0) {
    lVar1 = FUN_1450_125c((int)param_1,(int)((ulong)param_1 >> 0x10),
                          (int *)CONCAT22(unaff_SS,&local_6));
    if (lVar1 == 0) {
      return CONCAT22(*(undefined2 *)0x4662,*(undefined2 *)0x4660);
    }
  }
  return 0;
}


