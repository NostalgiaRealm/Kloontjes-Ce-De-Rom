
/* ==== FUN_10002c82 @ 10002c82 ==== 
 * signature: undefined __stdcall FUN_10002c82(void)
 * body: 10002c82-10002cec
 */

void FUN_10002c82(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_100140c0;
  *(undefined4 *)(unaff_EBP + -4) = 4;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if ((int *)extraout_ECX[0xd9] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0xd9] + 4))(1);
  }
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10002ced();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10002cfb();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10002d09();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10002d17();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002d2c();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


