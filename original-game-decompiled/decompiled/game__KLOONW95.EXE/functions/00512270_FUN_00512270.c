
/* ==== FUN_00512270 @ 00512270 ==== 
 * signature: undefined __stdcall FUN_00512270(void)
 * body: 00512270-0051227b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00512270(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = FUN_0051227c;
  __exit(*(int *)(iVar1 + -4));
}


