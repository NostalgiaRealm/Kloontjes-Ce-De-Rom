
/* ==== FUN_1001b0e9 @ 1001b0e9 ==== 
 * signature: undefined1[10] __stdcall FUN_1001b0e9(void)
 * body: 1001b0e9-1001b0ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_1001b0e9(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_100344b0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


