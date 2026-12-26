
/* ==== FUN_10001334 @ 10001334 ==== 
 * signature: undefined __stdcall FUN_10001334(void)
 * body: 10001334-100013c8
 */

void FUN_10001334(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004a20();
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(iVar1 + 4) + 0x18) = *(undefined4 *)(unaff_EBP + 0xc);
  if (DAT_10010188 == (void *)0x0) {
    iVar2 = FUN_10004a10(0xa08);
    *(int *)(unaff_EBP + -0x10) = iVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    pvVar3 = (void *)0x0;
    if (iVar2 != 0) {
      pvVar3 = (void *)FUN_10001de3(iVar2);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    DAT_10010188 = pvVar3;
  }
  FUN_10001dfd(DAT_10010188,*(int *)(*(int *)(iVar1 + 4) + 8));
  FUN_10001eb1(DAT_10010188,*(undefined4 *)(unaff_EBP + 0xc));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  DAT_10010184 = 0;
  DAT_10010180 = 0;
  return;
}


