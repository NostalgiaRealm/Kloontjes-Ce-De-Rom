
/* ==== FUN_10023587 @ 10023587 ==== 
 * signature: int __stdcall FUN_10023587(int param_1, int * param_2, int * param_3)
 * body: 10023587-1002365a;1002366a-10023773
 */

int FUN_10023587(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_64 [24];
  HDC local_4c;
  HBITMAP local_48;
  HGDIOBJ local_44;
  HDC local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  HDC local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_100237cb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffff84;
  local_3c = 0;
  local_18 = 0;
  local_8 = 0;
  local_3c = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),
                          &local_1c,&local_34,&local_38,1);
  if (local_3c != 0) {
    iVar1 = FUN_10023785();
    return iVar1;
  }
  local_3c = (**(code **)(*param_2 + 0x14))(param_2,&local_30);
  if (local_3c != 0) {
    iVar1 = FUN_10023785();
    return iVar1;
  }
  local_18 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  if (local_30 < 1) {
    local_8 = 0xffffffff;
    FUN_1000cf03(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_1c,
                 &local_34,&local_38);
    local_3c = FUN_10017518(local_3c);
    iVar1 = FUN_100237d5();
    return iVar1;
  }
  if (local_30 < 4) {
    local_4c = local_2c;
    local_48 = LoadBitmapA(*(HINSTANCE *)(*(int *)(param_1 + 4) + 0x50),s_Icon_Color_10041248);
    if (local_48 != (HBITMAP)0x0) {
      local_40 = CreateCompatibleDC(local_4c);
      GetObjectA(local_48,0x18,local_64);
      FUN_10006d90();
      local_44 = SelectObject(local_40,local_48);
      StretchBlt(local_4c,param_3[1],*param_3,param_3[3] - param_3[1],param_3[2] - *param_3,local_40
                 ,0,0,param_3[3] - param_3[1],param_3[2] - *param_3,0xcc0020);
      FUN_10006d90();
      SelectObject(local_40,local_44);
      DeleteDC(local_40);
    }
    iVar1 = FUN_10023785();
    return iVar1;
  }
  iVar1 = FUN_10023785();
  return iVar1;
}


