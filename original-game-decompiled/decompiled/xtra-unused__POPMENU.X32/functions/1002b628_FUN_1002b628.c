
/* ==== FUN_1002b628 @ 1002b628 ==== 
 * signature: undefined FUN_1002b628(void)
 * body: 1002b628-1002b670;1002b676-1002b6d4;1002b6da-1002b7b1;1002b7b7-1002b7ea
 */

void FUN_1002b628(void)

{
  short sVar1;
  undefined4 uVar2;
  BOOL BVar3;
  int unaff_EBP;
  
  if (*(int *)(*(int *)(unaff_EBP + -0x34) + 0x950) != 0) {
    sVar1 = (**(code **)(**(int **)(unaff_EBP + -0x34) + 0x74))
                      (*(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x950));
    if (sVar1 != 0) {
      FUN_1002b13b(*(void **)(unaff_EBP + -0x34),(short *)(*(int *)(unaff_EBP + -0x34) + 8),
                   (undefined4 *)(*(int *)(unaff_EBP + 8) + 4),(undefined4 *)(unaff_EBP + -0x28));
      FUN_10026676((short *)(unaff_EBP + -0x28),(int *)(unaff_EBP + -0x30));
      uVar2 = FUN_1002d0b0(*(int *)(unaff_EBP + -0x34) + 0x95c);
      *(undefined4 *)(unaff_EBP + -0x24) = uVar2;
      BVar3 = IsWindow(*(HWND *)(unaff_EBP + -0x24));
      if (BVar3 == 0) {
        FUN_10006d80();
        thunk_FUN_1002b804();
        return;
      }
      if (*(int *)(*(int *)(unaff_EBP + -0x34) + 0x440) != 0) {
        sVar1 = (**(code **)(**(int **)(unaff_EBP + -0x34) + 0x74))
                          (*(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x950));
        if (sVar1 < *(short *)(*(int *)(unaff_EBP + -0x34) + 0x944)) {
          *(undefined2 *)(unaff_EBP + -4) = 1;
        }
        else {
          *(undefined2 *)(unaff_EBP + -4) = *(undefined2 *)(*(int *)(unaff_EBP + -0x34) + 0x944);
        }
        sVar1 = FUN_1002cc34(*(void **)(unaff_EBP + -0x34),(short)*(undefined4 *)(unaff_EBP + -4),
                             *(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x950),
                             *(HWND *)(unaff_EBP + -0x24));
        *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + (int)sVar1;
      }
      ClientToScreen(*(HWND *)(*(int *)(unaff_EBP + 8) + 8),(LPPOINT)(unaff_EBP + -0x30));
      *(undefined1 *)(*(int *)(unaff_EBP + -0x34) + 0x448) = 0;
      *(undefined1 *)(*(int *)(unaff_EBP + -0x34) + 0x849) = 0;
      BVar3 = TrackPopupMenu(*(HMENU *)(*(int *)(unaff_EBP + -0x34) + 0x950),0,
                             *(int *)(unaff_EBP + -0x30),*(int *)(unaff_EBP + -0x2c),0,
                             *(HWND *)(unaff_EBP + -0x24),(RECT *)0x0);
      if (BVar3 == 0) {
        FUN_10006d90();
        thunk_FUN_1002b804();
        return;
      }
      BVar3 = PeekMessageA((LPMSG)(unaff_EBP + -0x20),*(HWND *)(unaff_EBP + -0x24),0x111,0x111,0);
      if (BVar3 != 0) {
        FUN_10014e51((void *)(*(int *)(unaff_EBP + -0x34) + 0x95c),
                     (short)*(undefined4 *)(unaff_EBP + -0x18));
      }
      return;
    }
  }
  *(undefined1 *)(*(int *)(unaff_EBP + -0x34) + 0x448) = 0;
  *(undefined1 *)(*(int *)(unaff_EBP + -0x34) + 0x849) = 0;
  thunk_FUN_1002b804();
  return;
}


