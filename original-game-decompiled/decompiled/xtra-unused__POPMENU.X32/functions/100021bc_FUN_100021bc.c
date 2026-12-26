
/* ==== FUN_100021bc @ 100021bc ==== 
 * signature: undefined FUN_100021bc(void)
 * body: 100021bc-100021e5;100021eb-10002318
 */

void FUN_100021bc(void)

{
  HWND pHVar1;
  int iVar2;
  int unaff_EBP;
  
  pHVar1 = GetDlgItem(*(HWND *)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc));
  *(HWND *)(unaff_EBP + -4) = pHVar1;
  if (*(int *)(unaff_EBP + -4) == 0) {
    *(undefined4 *)(unaff_EBP + -0x108) = 0;
    thunk_FUN_10002319();
    return;
  }
  GetClassNameA(*(HWND *)(unaff_EBP + -4),(LPSTR)(unaff_EBP + -0x104),0xff);
  iVar2 = FUN_10016b00((byte *)(unaff_EBP + -0x104),&DAT_1003e03c,0);
  if (iVar2 != 0) {
    *(undefined4 *)(unaff_EBP + -0x108) = 1;
    FUN_10002319();
    return;
  }
  iVar2 = FUN_10016b00((byte *)(unaff_EBP + -0x104),(byte *)s_ComboBox_1003e044,0);
  if (iVar2 != 0) {
    *(undefined4 *)(unaff_EBP + -0x108) = 2;
    FUN_10002319();
    return;
  }
  iVar2 = FUN_10016b00((byte *)(unaff_EBP + -0x104),(byte *)s_Button_1003e050,0);
  if (iVar2 != 0) {
    *(undefined4 *)(unaff_EBP + -0x108) = 4;
    FUN_10002319();
    return;
  }
  iVar2 = FUN_10016b00((byte *)(unaff_EBP + -0x104),(byte *)s_ListBox_1003e058,0);
  if (iVar2 != 0) {
    *(undefined4 *)(unaff_EBP + -0x108) = 5;
    FUN_10002319();
    return;
  }
  iVar2 = FUN_10016b00((byte *)(unaff_EBP + -0x104),(byte *)s_Static_1003e060,0);
  if (iVar2 != 0) {
    *(undefined4 *)(unaff_EBP + -0x108) = 8;
    FUN_10002319();
    return;
  }
  iVar2 = FUN_10016b00((byte *)(unaff_EBP + -0x104),(byte *)s_Scrollbar_1003e068,0);
  if (iVar2 != 0) {
    *(undefined4 *)(unaff_EBP + -0x108) = 6;
    FUN_10002319();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x108) = 3;
  FUN_1000232e();
  return;
}


