
/* ==== FUN_1003501b @ 1003501b ==== 
 * signature: undefined1[10] __stdcall FUN_1003501b(void)
 * body: 1003501b-10035021
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_1003501b(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_100441d0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


