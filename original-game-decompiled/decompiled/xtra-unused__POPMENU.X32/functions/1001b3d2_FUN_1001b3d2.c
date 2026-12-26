
/* ==== FUN_1001b3d2 @ 1001b3d2 ==== 
 * signature: undefined4 * __cdecl FUN_1001b3d2(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, undefined4 * param_6, undefined4 param_7)
 * body: 1001b3d2-1001b56a
 */

undefined4 * __cdecl
FUN_1001b3d2(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 *param_6,undefined4 param_7)

{
  BOOL BVar1;
  void *this;
  DWORD DVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_198;
  undefined1 local_18c [264];
  LPVOID local_84;
  tagOFNA local_80;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b57b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (undefined4 *)0x0;
  *param_6 = 0;
  local_84 = (LPVOID)FUN_100166f6(param_4);
  FUN_100171c5((int)local_84,'|',0);
  FUN_100165f4((int)local_18c,param_1,0x1f);
  FUN_1001b90f(&local_80.lStructSize,local_84,local_18c,&local_80.pvReserved,param_3,param_7);
  local_80.Flags = 0x806;
  BVar1 = GetSaveFileNameA(&local_80);
  if (BVar1 == 0) {
    local_18c[0] = 0;
    DVar2 = CommDlgExtendedError();
    if (DVar2 != 0) {
      FUN_10006d90();
    }
  }
  else {
    this = (void *)FUN_1002e070(0x120);
    local_8 = 0;
    if (this == (void *)0x0) {
      local_198 = (undefined4 *)0x0;
    }
    else {
      local_198 = FUN_1001bc33(this,(int)local_18c,param_5);
    }
    local_8 = 0xffffffff;
    local_14 = local_198;
    if (local_198 == (undefined4 *)0x0) {
      FUN_10006d90();
    }
  }
  if (local_84 != (LPVOID)0x0) {
    FUN_1002dc20(local_84);
  }
  puVar3 = (undefined4 *)FUN_1001b585();
  return puVar3;
}


