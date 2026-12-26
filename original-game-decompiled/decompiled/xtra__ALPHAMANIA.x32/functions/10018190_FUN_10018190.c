
/* ==== FUN_10018190 @ 10018190 ==== 
 * signature: undefined4 __stdcall FUN_10018190(HWND param_1, int param_2, short param_3, int param_4)
 * body: 10018190-100182bb
 */

/* WARNING: Removing unreachable block (ram,0x1001826f) */

undefined4 FUN_10018190(HWND param_1,int param_2,short param_3,int param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0x4e) {
    if (((param_3 == 0x426) && (*(int *)(param_4 + 8) == -0x65)) && (*(int *)(param_4 + 0x14) == 3))
    {
      GetWindowLongA(param_1,8);
      FUN_10017f90(param_1);
      return 0;
    }
  }
  else {
    if (param_2 == 0x110) {
      FUN_10017dc0(param_1,param_4);
      return 0;
    }
    if (param_2 != 0x111) {
      return 0;
    }
    if (param_3 == 1) {
      pvVar1 = (void *)GetWindowLongA(param_1,8);
      if (pvVar1 != (void *)0x0) {
        FUN_10017fc0(param_1,(int)pvVar1);
        FUN_10018020(param_1,pvVar1);
      }
      EndDialog(param_1,1);
      return 1;
    }
    if (param_3 != 2) {
      return 0;
    }
    uVar2 = 1;
    EndDialog(param_1,0);
  }
  return uVar2;
}


