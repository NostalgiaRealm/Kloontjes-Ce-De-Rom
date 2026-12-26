
/* ==== FUN_1580_14d7 @ 1580:14d7 ==== 
 * signature: undefined4 __stdcall16near FUN_1580_14d7(void)
 * body: 1580:14d7-1580:14d9
 */

undefined4 FUN_1580_14d7(void)

{
  char in_CL;
  char in_CH;
  int unaff_SI;
  undefined2 *in_stack_0000000e;
  
                    /* WARNING: Read-only address (ram,0x1580002e) is written */
  cRam1580002e = in_CH + '&';
  *(char *)(unaff_SI + 0x55d0) = *(char *)(unaff_SI + 0x55d0) + in_CL;
  ((undefined2 *)in_stack_0000000e)[1] = 0;
  *in_stack_0000000e = 0;
  return 0x80040004;
}


