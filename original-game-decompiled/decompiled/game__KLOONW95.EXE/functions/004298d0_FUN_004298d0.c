
/* ==== FUN_004298d0 @ 004298d0 ==== 
 * signature: int * __stdcall FUN_004298d0(short param_1, undefined4 param_2)
 * body: 004298d0-00429984
 */

int * FUN_004298d0(short param_1,undefined4 param_2)

{
  int *piVar1;
  HDC hdc;
  HDC pHVar2;
  HBITMAP pHVar3;
  
  piVar1 = (int *)FUN_004a7cef(0x3e);
  if (piVar1 != (int *)0x0) {
    if (*DAT_005373fc == 0) {
      *DAT_005373fc = (int)piVar1;
      *DAT_00537410 = piVar1;
      *DAT_00537210 = *DAT_00537410;
    }
    else {
      *(int *)(*piVar1 + 0x1e) = *DAT_005373fc;
    }
    FUN_0042972b(param_1,param_2,piVar1);
    hdc = GetDC(DAT_005371b4);
    if (param_1 < 0) {
      pHVar2 = CreateCompatibleDC(hdc);
      *(HDC *)(*piVar1 + 0x3a) = pHVar2;
      if (pHVar2 != (HDC)0x0) {
        pHVar3 = CreateCompatibleBitmap(hdc,0x10,0x10);
        FUN_004c54d1(pHVar2,pHVar3);
      }
    }
    else if (param_1 == 0) {
      *(HDC *)(*piVar1 + 0x3a) = hdc;
    }
    else {
      *(undefined4 *)(*piVar1 + 0x3a) = 0;
    }
    ReleaseDC(DAT_005371b4,hdc);
  }
  return piVar1;
}


