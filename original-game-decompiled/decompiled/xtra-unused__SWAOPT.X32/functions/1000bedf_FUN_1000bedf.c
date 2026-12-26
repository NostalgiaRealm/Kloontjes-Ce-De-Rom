
/* ==== FUN_1000bedf @ 1000bedf ==== 
 * signature: undefined __stdcall FUN_1000bedf(void)
 * body: 1000bedf-1000bee1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000bedf(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000bef5;
  _abort();
}


