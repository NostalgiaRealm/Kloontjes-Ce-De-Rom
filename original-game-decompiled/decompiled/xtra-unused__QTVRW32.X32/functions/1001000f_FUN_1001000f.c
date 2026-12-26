
/* ==== FUN_1001000f @ 1001000f ==== 
 * signature: undefined __stdcall FUN_1001000f(void)
 * body: 1001000f-10010011
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1001000f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10010025;
  _abort();
}


