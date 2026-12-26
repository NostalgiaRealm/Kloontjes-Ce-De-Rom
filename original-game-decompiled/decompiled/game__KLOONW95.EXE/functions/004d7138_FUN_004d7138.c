
/* ==== FUN_004d7138 @ 004d7138 ==== 
 * signature: undefined __stdcall FUN_004d7138(int * param_1)
 * body: 004d7138-004d7244
 */

void FUN_004d7138(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  POINT *pptl;
  HRGN hrgnSrc1;
  tagRECT local_1c;
  HGLOBAL local_c;
  short local_6;
  
  hrgnSrc1 = (HRGN)0x0;
  puVar1 = *(uint **)(DAT_005365d0 + 100);
  FUN_004d6158();
  uVar2 = *(undefined4 *)(DAT_0052adb4 + 0xe);
  *(undefined4 *)(DAT_0052adb4 + 0xe) = 0;
  if (puVar1 != (uint *)0x0) {
    local_6 = FUN_004d5f69((int *)puVar1,&local_c);
    if ((0 < local_6) && (local_c != (HGLOBAL)0x0)) {
      pptl = GlobalLock(local_c);
      hrgnSrc1 = CreatePolygonRgn(pptl,(int)local_6,1);
      GlobalUnlock(local_c);
      FUN_004a865f(local_c);
    }
  }
  *(undefined4 *)(DAT_0052adb4 + 0xe) = uVar2;
  piVar3 = *(int **)(DAT_005365d0 + 0x60);
  if (piVar3 != (int *)0x0) {
    if (hrgnSrc1 == (HRGN)0x0) {
      FUN_004d726a(piVar3,param_1);
    }
    else {
      if (*(int *)(*piVar3 + 10) == DAT_0052addc) {
        FUN_004d6e9d(piVar3);
      }
      if (*(int *)(*param_1 + 10) == DAT_0052addc) {
        FUN_004d6e9d(param_1);
      }
      CombineRgn(*(HRGN *)(*param_1 + 10),hrgnSrc1,*(HRGN *)(*piVar3 + 10),3);
      FUN_004d6e52(param_1,&local_1c);
    }
    FUN_004d7559(*(uint **)(DAT_005365d0 + 0x60));
    *(undefined4 *)(DAT_005365d0 + 0x60) = 0;
  }
  FUN_004d6314(puVar1);
  if (hrgnSrc1 != (HRGN)0x0) {
    DeleteObject(hrgnSrc1);
  }
  return;
}


