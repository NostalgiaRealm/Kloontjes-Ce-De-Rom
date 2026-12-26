
/* ==== FUN_100117e2 @ 100117e2 ==== 
 * signature: undefined __stdcall FUN_100117e2(void)
 * body: 100117e2-10011824
 */

void FUN_100117e2(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014af4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if ((undefined4 *)extraout_ECX[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)extraout_ECX[5])(1);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001182f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


