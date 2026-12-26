
/* ==== thunk_FUN_100030c4 @ 1000318f ==== 
 * signature: undefined __stdcall thunk_FUN_100030c4(void)
 * body: 1000318f-10003193
 * thunk to: FUN_100030c4
 */

void thunk_FUN_100030c4(void)

{
  int iVar1;
  CPalette *pCVar2;
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  iVar1 = FUN_10001df9((int)(extraout_ECX + 0x3c));
  if (iVar1 != 0) {
    CPaintDC::CPaintDC((CPaintDC *)(unaff_EBP + -0x70),extraout_ECX);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    GetClientRect(*(HWND *)(extraout_ECX + 0x1c),(LPRECT)(unaff_EBP + -0x1c));
    if (*(CPalette **)(extraout_ECX + 100) == (CPalette *)0x0) {
      pCVar2 = FUN_10002053((CDC *)(unaff_EBP + -0x70),0);
    }
    else {
      pCVar2 = CDC::SelectPalette((CDC *)(unaff_EBP + -0x70),*(CPalette **)(extraout_ECX + 100),0);
      RealizePalette(*(HDC *)(unaff_EBP + -0x6c));
    }
    (**(code **)(*(int *)(extraout_ECX + 0x3c) + 0x18))(unaff_EBP + -0x70,unaff_EBP + -0x1c);
    if (pCVar2 != (CPalette *)0x0) {
      pCVar2 = CDC::SelectPalette((CDC *)(unaff_EBP + -0x70),pCVar2,0);
      if ((*(int *)(extraout_ECX + 100) == 0) && (pCVar2 != (CPalette *)0x0)) {
        (**(code **)(*(int *)pCVar2 + 4))(1);
      }
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_10003187();
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


