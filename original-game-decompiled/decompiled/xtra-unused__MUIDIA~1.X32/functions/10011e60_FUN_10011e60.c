
/* ==== FUN_10011e60 @ 10011e60 ==== 
 * signature: int __stdcall FUN_10011e60(int param_1)
 * body: 10011e60-10011f3e;10011f51-10011f6d
 */

int FUN_10011e60(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  undefined1 local_4c [28];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  char *local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10011f3f;
  *unaff_FS_OFFSET = &local_10;
  uVar1 = FUN_1000f1e0(param_1);
  bVar4 = (uVar1 & 0xfff0) == 0x50;
  if ((uVar1 & 4) == 0) {
    local_14 = 0;
  }
  else {
    FUN_10011b90(param_1 + 0x10,bVar4,(int *)&local_18,(int *)&local_20,&local_30,&local_2c);
    iVar2 = (local_20 ^ (int)local_20 >> 0x1f) - ((int)local_20 >> 0x1f);
    iVar3 = (local_18 ^ (int)local_18 >> 0x1f) - ((int)local_18 >> 0x1f);
    if (iVar2 <= iVar3) {
      iVar2 = iVar3;
    }
    local_28 = 0;
    local_24 = 0;
    FUN_100158c0(local_4c,&local_28,0);
    local_8 = 0;
    FUN_10016210(iVar2);
    FUN_10015e10(local_4c,&local_1c);
    local_14 = FUN_1000ef60(local_1c);
    if ((int)local_18 < 0) {
      local_14 = local_14 + 1;
    }
    if (!bVar4) {
      local_14 = local_14 + 3;
    }
    if (local_14 == 0) {
      local_14 = 0x14;
    }
    else {
      local_14 = local_14 << 2;
    }
    local_8 = 0xffffffff;
    FUN_10011f49();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


