
/* ==== FUN_10025b99 @ 10025b99 ==== 
 * signature: undefined FUN_10025b99(void)
 * body: 10025b99-10025bdf
 */

void FUN_10025b99(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  puVar1 = FUN_10002d20((void *)(unaff_EBP + -0x158),0xffffe0ba);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x154) = *puVar1;
  __CxxThrowException_8(unaff_EBP + -0x154,&DAT_1003aad0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10025be0();
  FUN_10025bf6();
  return;
}


