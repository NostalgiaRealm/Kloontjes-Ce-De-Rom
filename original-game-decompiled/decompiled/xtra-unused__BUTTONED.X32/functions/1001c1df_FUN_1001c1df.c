
/* ==== FUN_1001c1df @ 1001c1df ==== 
 * signature: undefined __stdcall FUN_1001c1df(void)
 * body: 1001c1df-1001c221
 */

void FUN_1001c1df(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *extraout_ECX = &PTR_FUN_1001f944;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if ((undefined4 *)extraout_ECX[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)extraout_ECX[5])(1);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001c22c();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


