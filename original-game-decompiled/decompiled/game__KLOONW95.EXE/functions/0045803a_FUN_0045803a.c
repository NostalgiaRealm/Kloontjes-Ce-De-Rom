
/* ==== FUN_0045803a @ 0045803a ==== 
 * signature: undefined __stdcall FUN_0045803a(HWND param_1, undefined4 param_2, undefined4 param_3, HWND param_4)
 * body: 0045803a-0045817c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045803a(HWND param_1,undefined4 param_2,undefined4 param_3,HWND param_4)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  HWND local_10;
  code *local_c;
  ushort local_6;
  
  local_10 = param_4;
  bVar1 = false;
  if (param_4 == (HWND)0x0) {
    DAT_00529b38 = (short)param_3;
    goto LAB_00458147;
  }
  local_c = (code *)GetWindowLongA(param_4,-4);
  DAT_00529b38 = 0;
  FUN_0043ef4b(param_1,&local_14,(undefined2 *)0x0);
  sVar4 = (short)((uint)param_3 >> 0x10);
  if (local_c == FUN_0043f85e) {
    iVar3 = GetDlgCtrlID(param_1);
    if (((char)((uint)iVar3 >> 8) == -2) && (sVar4 != 2)) {
      return;
    }
    if ((sVar4 != 1) && (sVar4 != 2)) {
      return;
    }
    local_6 = 0;
    bVar1 = true;
    local_18 = 0;
    _DAT_005280b8 = (uint)(sVar4 == 2);
  }
  else if (local_c != FUN_0043f74e) {
    FUN_0042f6f6(local_14,(short)param_3,&local_6,&local_18,&local_20);
  }
  uVar2 = local_6 & 0x7f;
  if ((local_6 & 0x7f) == 0) {
LAB_00458119:
    if ((local_c != FUN_0043f9f5) || ((sVar4 != 8 && (sVar4 != 5)))) goto LAB_0045812e;
  }
  else {
    if (uVar2 < 4) goto LAB_00458147;
    if (uVar2 < 8) goto LAB_00458119;
    if ((uVar2 == 0x20) || (uVar2 != 0x40)) goto LAB_00458147;
LAB_0045812e:
    if ((local_c != FUN_0043f65f) || ((sVar4 != 0 && (sVar4 != 5)))) goto LAB_00458147;
  }
  bVar1 = true;
LAB_00458147:
  if ((bVar1) && (DAT_005280a4 == 0)) {
    if (local_18 == 0) {
      local_20 = *(undefined4 *)(local_14 + 0x10);
      local_1c = *(undefined4 *)(local_14 + 0x14);
    }
    FUN_00457fe5(local_10);
  }
  return;
}


