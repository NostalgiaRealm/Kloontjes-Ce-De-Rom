
/* ==== FUN_1000c058 @ 1000c058 ==== 
 * signature: undefined __thiscall FUN_1000c058(void * this, int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000c058-1000c3f6
 */

void __thiscall FUN_1000c058(void *this,int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined1 local_50 [4];
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  DWORD local_3c;
  HDC local_38;
  HDC local_34;
  HWND local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  HWND local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000c400;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_48 = 0;
  local_40 = 0;
  local_3c = FUN_100266c6((undefined4 *)&stack0x00000010);
  iVar1 = (**(code **)(*(int *)this + 0x30))();
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x28))();
    local_48 = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x30))();
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x28))();
    local_40 = 1;
  }
  local_38 = (HDC)(**(code **)(*(int *)this + 0xc))();
  local_34 = (HDC)(**(code **)(*param_1 + 0xc))();
  local_20 = (HWND)(**(code **)(*(int *)this + 0x10))();
  local_30 = (HWND)(**(code **)(*param_1 + 0x10))();
  local_24 = 0;
  local_1c = 0;
  local_44 = 0;
  if (((local_38 == (HDC)0x0) && (local_20 == (HWND)0x0)) ||
     ((local_34 == (HDC)0x0 && (local_30 == (HWND)0x0)))) {
    FUN_10006d90();
    local_44 = -0x1f46;
  }
  else {
    bVar5 = local_38 == (HDC)0x0;
    if (bVar5) {
      local_38 = GetWindowDC(local_20);
    }
    local_24 = (uint)bVar5;
    if (local_34 == (HDC)0x0) {
      local_34 = GetWindowDC(local_30);
      local_1c = 1;
    }
    FUN_10006d90();
    FUN_10006d90();
    if ((local_38 == (HDC)0x0) || (local_34 == (HDC)0x0)) {
      local_44 = -0x1f46;
    }
    else {
      if (param_2 == (undefined4 *)0x0) {
        (**(code **)(*(int *)this + 0x14))(&local_2c);
      }
      else {
        local_2c = *param_2;
        local_28 = param_2[1];
      }
      if (param_3 == (undefined4 *)0x0) {
        (**(code **)(*param_1 + 0x14))(&local_18);
      }
      else {
        local_18 = *param_3;
        local_14 = param_3[1];
      }
      iVar1 = FUN_10025fe8((int)&local_18);
      iVar2 = FUN_10025fe8((int)&local_2c);
      if ((short)iVar1 == (short)iVar2) {
        iVar1 = FUN_10026008((short *)&local_18);
        iVar2 = FUN_10026008((short *)&local_2c);
        if ((short)iVar1 == (short)iVar2) {
          BitBlt(local_34,(int)local_18._2_2_,(int)(short)local_18,
                 (int)local_14._2_2_ - (int)local_18._2_2_,
                 (int)(short)local_14 - (int)(short)local_18,local_38,(int)local_2c._2_2_,
                 (int)(short)local_2c,local_3c);
          goto LAB_1000c35b;
        }
      }
      BVar3 = StretchBlt(local_34,(int)local_18._2_2_,(int)(short)local_18,
                         (int)local_14._2_2_ - (int)local_18._2_2_,
                         (int)(short)local_14 - (int)(short)local_18,local_38,(int)local_2c._2_2_,
                         (int)(short)local_2c,(int)local_28._2_2_ - (int)local_2c._2_2_,
                         (int)(short)local_28 - (int)(short)local_2c,0xcc0020);
      if (BVar3 == 0) {
        FUN_10006d80();
      }
    }
  }
LAB_1000c35b:
  if (local_24 != 0) {
    ReleaseDC(local_20,local_38);
  }
  if (local_1c != 0) {
    ReleaseDC(local_30,local_34);
  }
  if (local_48 != 0) {
    (**(code **)(*(int *)this + 0x2c))();
  }
  if (local_40 != 0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  if (local_44 != 0) {
    puVar4 = FUN_10002d20(local_50,0xffffe0ba);
    local_8 = 0;
    local_4c = *puVar4;
    __CxxThrowException_8(&local_4c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000c3f7();
  }
  FUN_1000c40a();
  return;
}


