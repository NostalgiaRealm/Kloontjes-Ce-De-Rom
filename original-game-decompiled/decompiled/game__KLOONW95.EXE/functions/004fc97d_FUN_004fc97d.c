
/* ==== FUN_004fc97d @ 004fc97d ==== 
 * signature: undefined4 __stdcall FUN_004fc97d(HWND param_1, int param_2, short param_3, HWND param_4)
 * body: 004fc97d-004fcbe0
 */

undefined4 FUN_004fc97d(HWND param_1,int param_2,short param_3,HWND param_4)

{
  undefined4 uVar1;
  bool bVar2;
  HWND hWnd;
  HWND pHVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  HWND pHVar6;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  HWND local_c;
  int local_8;
  
  pHVar6 = (HWND)0x0;
  local_14 = 0;
  local_10 = 0;
  hWnd = GetParent(param_1);
  if (param_2 != 0x21) {
    if (param_2 == 6) {
      bVar2 = param_3 != 0;
    }
    else {
      if (param_2 != 0x222) {
        if ((param_2 == 0x22) && (((byte)DAT_005270fc & 1) != 0)) {
          local_10 = 1;
          pHVar6 = param_1;
        }
        goto LAB_004fcb7e;
      }
      bVar2 = param_4 == param_1;
    }
    local_10 = (uint)bVar2;
    if (DAT_005371b4 == param_1) {
      local_8 = FUN_004fd7e9();
      if ((local_8 != 0) &&
         (pHVar6 = *(HWND *)(**(int **)(local_8 + 0x82) + 0x10), param_4 == pHVar6)) {
        pHVar6 = (HWND)0x0;
      }
    }
    else if ((DAT_0052b24c == 0) || (param_1 != DAT_0052b250)) {
      pHVar6 = param_1;
    }
    goto LAB_004fcb7e;
  }
  if (((DAT_005278ec != '\0') && (DAT_005278f8 != 0)) &&
     (pHVar3 = (HWND)FUN_0043f225(DAT_005278f8), pHVar3 != param_1)) {
    return 3;
  }
  if ((((DAT_005371b4 == hWnd) || (DAT_0053742c == hWnd)) &&
      (((short)param_4 != 1 && (((short)param_4 != 7 && ((short)param_4 != 6)))))) &&
     (uVar4 = GetWindowLongA(param_1,-0x10), (uVar4 & 0x40000000) != 0)) {
    local_c = GetTopWindow(hWnd);
    local_8 = FUN_0043eff3(local_c,hWnd,&local_c,&local_18);
    if (local_c == (HWND)0x0) {
LAB_004fca7e:
      local_c = GetTopWindow(hWnd);
    }
    else {
      do {
        if ((local_8 == 0) || (*(char *)(local_8 + 0x6f) != '\0')) break;
        local_c = GetWindow(local_c,2);
        if (local_c != (HWND)0x0) {
          local_8 = FUN_0043eff3(local_c,hWnd,&local_c,&local_18);
        }
      } while (local_c != (HWND)0x0);
      if (local_c == (HWND)0x0) goto LAB_004fca7e;
    }
    if (param_1 != local_c) {
      local_8 = FUN_0043eff3(local_c,hWnd,&local_c,&local_18);
      bVar2 = FUN_0043ef4b(param_1,&DAT_0052b234,(undefined2 *)0x0);
      if (CONCAT31(extraout_var,bVar2) != 0) {
        DAT_0052b238 = local_8;
        FUN_004578b9(4);
        FUN_004fc93b(local_8,DAT_0052b234,1);
        uVar1 = DAT_0052d10c;
        DAT_0052d10c = 1;
        FUN_004fd858(DAT_0052b234);
        DAT_0052d10c = uVar1;
      }
    }
  }
  local_14 = 1;
LAB_004fcb7e:
  if (pHVar6 != (HWND)0x0) {
    bVar2 = FUN_0043ef4b(pHVar6,&local_8,(undefined2 *)0x0);
    if ((CONCAT31(extraout_var_00,bVar2) != 0) &&
       (((*(byte *)(local_8 + 0x6f) != local_10 || (iVar5 = FUN_004fd7e9(), iVar5 != local_8)) &&
        (FUN_00457944(local_8,local_10), *(int *)(local_8 + 0x82) != 0)))) {
      FUN_004fe2e3(local_8,(byte)local_10);
    }
    if (local_10 != 0) {
      FUN_004ff13f(2);
    }
  }
  return local_14;
}


