
/* ==== FUN_10007020 @ 10007020 ==== 
 * signature: LRESULT __stdcall FUN_10007020(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 10007020-100071bf
 */

LRESULT FUN_10007020(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  int iVar1;
  ushort uVar2;
  LRESULT LVar3;
  HDC pHVar4;
  int *piVar5;
  int iVar6;
  tagRECT local_50;
  tagPAINTSTRUCT local_40;
  
  iVar1 = *(int *)(*DAT_1002a0bc + 0x38);
  if (0x86 < param_2) {
    if (param_2 < 0x202) {
      if (param_2 != 0x201) {
        if (param_2 != 0x100) goto LAB_10007077;
        if (((param_4 & 0x40000000) != 0) || (param_3 == 0x11)) {
          LVar3 = DefWindowProcA(param_1,0x100,param_3,param_4);
          return LVar3;
        }
        if (((param_3 == 0xbe) && (uVar2 = GetKeyState(0x11), (uVar2 & 0x8000) != 0)) ||
           (param_3 == 0x1b)) {
          *(undefined4 *)(iVar1 + 0x30) = 0;
          *(undefined4 *)(iVar1 + 0x2c) = 0;
          return 0;
        }
      }
    }
    else if ((param_2 != 0x204) && (param_2 != 0x207)) goto LAB_10007077;
    if (*(int *)(iVar1 + 0x38) != 0) {
      iVar6 = FUN_100074d0(iVar1);
      if (iVar6 != 0) {
        GetClientRect(param_1,&local_50);
        InvalidateRect(param_1,&local_50,1);
        *(undefined4 *)(iVar1 + 0x38) = 0;
        UpdateWindow(param_1);
        return 0;
      }
      *(undefined4 *)(iVar1 + 0x30) = 1;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
    }
    return 0;
  }
  if (param_2 == 0x86) {
    if ((param_3 == 0) && (*(int *)(iVar1 + 0x2c) != 0)) {
      MessageBeep(0);
      return 0;
    }
    return 1;
  }
  if (param_2 == 0xf) {
    pHVar4 = BeginPaint(param_1,&local_40);
    *(HDC *)(iVar1 + 4) = pHVar4;
    if (*(int *)(iVar1 + 0x2c) != 0) {
      piVar5 = (int *)FUN_10007510(iVar1);
      (**(code **)(*piVar5 + 0x18))();
    }
    EndPaint(param_1,&local_40);
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 1;
    return 0;
  }
LAB_10007077:
  LVar3 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar3;
}


