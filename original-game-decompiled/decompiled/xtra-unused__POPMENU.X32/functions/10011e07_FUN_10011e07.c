
/* ==== FUN_10011e07 @ 10011e07 ==== 
 * signature: undefined * __stdcall FUN_10011e07(void)
 * body: 10011e07-10011e55
 */

undefined * FUN_10011e07(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  
  uVar1 = FUN_1000eda0(*(undefined4 **)(unaff_EBP + -0x148));
  *(undefined4 *)(unaff_EBP + -0x144) = uVar1;
  puVar2 = FUN_10002d20((void *)(unaff_EBP + -0x160),*(undefined4 *)(unaff_EBP + -0x144));
  *(undefined1 *)(unaff_EBP + -4) = 4;
  *(undefined4 *)(unaff_EBP + -0x15c) = *puVar2;
  __CxxThrowException_8(unaff_EBP + -0x15c,&DAT_1003aad0);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10011eae();
  return FUN_10011e56;
}


