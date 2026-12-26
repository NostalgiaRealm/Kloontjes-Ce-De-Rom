
/* ==== FUN_1000a7c0 @ 1000a7c0 ==== 
 * signature: undefined4 __fastcall FUN_1000a7c0(int * param_1)
 * body: 1000a7c0-1000a8f7
 */

undefined4 __fastcall FUN_1000a7c0(int *param_1)

{
  SHORT SVar1;
  BOOL BVar2;
  int iVar3;
  
  if (param_1[1] == 0) {
    return 0;
  }
  iVar3 = *param_1;
  if (iVar3 != 0) {
    if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
       && ((*(HWND *)(iVar3 + 0xd4) != (HWND)0x0 &&
           (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 != 0)))) {
      iVar3 = FUN_10007970(*param_1);
      if (iVar3 == 1) {
        switch(param_1[4]) {
        case 2:
          FUN_1000a910(param_1);
          return 1;
        default:
          return 0;
        case 4:
          FUN_1000a910(param_1);
          FUN_1000a910(param_1);
          return 1;
        case 5:
          goto switchD_1000a836_caseD_5;
        case 6:
          FUN_1000a910(param_1);
          return 1;
        case 7:
          FUN_1000a910(param_1);
          FUN_1000a910(param_1);
          return 1;
        }
      }
      return 0;
    }
    return 0;
  }
  return 0;
switchD_1000a836_caseD_5:
  FUN_1000a910(param_1);
  FUN_1000a910(param_1);
  SVar1 = GetAsyncKeyState(1);
  if ((char)((ushort)SVar1 >> 8) == '\0') {
    param_1[0x13] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    return 1;
  }
  FUN_1000a910(param_1);
  return 1;
}


