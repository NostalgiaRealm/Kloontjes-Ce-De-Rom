
/* ==== FUN_0042b98d @ 0042b98d ==== 
 * signature: undefined __stdcall FUN_0042b98d(undefined * param_1)
 * body: 0042b98d-0042bb35
 */

void FUN_0042b98d(undefined *param_1)

{
  ushort uVar1;
  HWND hWnd;
  short sVar2;
  short sVar3;
  BOOL BVar4;
  undefined4 local_54 [5];
  RECT local_40;
  UINT local_30;
  undefined *local_2c;
  tagRECT local_28;
  short local_18;
  undefined2 uStack_16;
  short local_14;
  undefined2 uStack_12;
  short local_10;
  undefined2 uStack_e;
  short local_c;
  undefined2 uStack_a;
  short local_8;
  undefined2 uStack_6;
  
  uVar1 = *(ushort *)(**(int **)(param_1 + 0x82) + 0x14);
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  BVar4 = IsIconic(hWnd);
  if (BVar4 == 0) {
    GetClientRect(hWnd,&local_28);
    if ((uVar1 & 0x1000) != 0) {
      FUN_004dc5bc(&local_2c);
      FUN_004debdf(param_1);
      FUN_004dc54a(local_54);
      FUN_004ddf49();
      _local_18 = CONCAT22(uStack_16,(short)local_28.right);
      sVar2 = ((short)local_28.right - DAT_005277a0) + 1;
      _local_8 = CONCAT22(uStack_6,sVar2);
      sVar3 = ((short)local_28.bottom - DAT_005277a4) + 1;
      _local_10 = CONCAT22(uStack_e,(short)local_28.bottom);
      _local_c = CONCAT22(uStack_a,sVar3);
      _local_14 = CONCAT22(uStack_12,sVar3);
      local_40.left = (local_28.right - DAT_005277a0) + 1;
      local_40.top = (local_28.bottom - DAT_005277a4) + 1;
      local_40.right = local_28.right;
      local_40.bottom = local_28.bottom;
      if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95)))) {
        FillRect(DAT_0052adb8,&local_40,DAT_0052b1dc);
      }
      else {
        local_30 = GetTextAlign(DAT_0052adb8);
        SetTextAlign(DAT_0052adb8,0);
        DrawFrameControl(DAT_0052adb8,&local_40,3,8);
        SetTextAlign(DAT_0052adb8,local_30);
      }
      FUN_0043f305(hWnd,&local_40.left);
      if ((uVar1 & 0x800) != 0) {
        _local_14 = CONCAT22(uStack_12,(undefined2)local_28.top);
      }
      if ((uVar1 & 0x400) != 0) {
        sVar2 = (short)local_28.left;
      }
      if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95)))) {
        FUN_004dd8a0(sVar2,(short)_local_c);
        FUN_004dd6a9((short)_local_18,(short)_local_c);
        FUN_004dd8a0((short)_local_8,(short)_local_14);
        FUN_004dd6a9((short)_local_8,(short)_local_10);
      }
      FUN_004deb65(local_54);
      FUN_004debdf(local_2c);
    }
  }
  return;
}


