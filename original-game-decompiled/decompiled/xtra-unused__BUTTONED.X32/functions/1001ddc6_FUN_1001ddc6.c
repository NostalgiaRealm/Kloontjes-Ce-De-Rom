
/* ==== FUN_1001ddc6 @ 1001ddc6 ==== 
 * signature: undefined __stdcall FUN_1001ddc6(void)
 * body: 1001ddc6-1001de12
 */

void FUN_1001ddc6(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *extraout_ECX = &PTR_FUN_1001fc3c;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = FUN_1001d359((int *)&DAT_10028730);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x18) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x18))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001de1d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


