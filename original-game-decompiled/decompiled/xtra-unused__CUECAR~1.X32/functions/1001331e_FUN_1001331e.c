
/* ==== FUN_1001331e @ 1001331e ==== 
 * signature: undefined __stdcall FUN_1001331e(void)
 * body: 1001331e-1001336a
 */

void FUN_1001331e(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_1001583c;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = FUN_10012d1e((int *)&DAT_1001d09c);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x18) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x18))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10013375();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


