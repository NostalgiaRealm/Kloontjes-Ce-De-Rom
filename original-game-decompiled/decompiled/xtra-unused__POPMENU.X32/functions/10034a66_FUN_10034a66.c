
/* ==== FUN_10034a66 @ 10034a66 ==== 
 * signature: undefined1[10] __stdcall FUN_10034a66(void)
 * body: 10034a66-10034a78
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_10034a66(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_10042e90;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


