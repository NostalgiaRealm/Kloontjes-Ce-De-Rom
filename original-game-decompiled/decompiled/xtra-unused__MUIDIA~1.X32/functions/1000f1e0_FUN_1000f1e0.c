
/* ==== FUN_1000f1e0 @ 1000f1e0 ==== 
 * signature: uint __stdcall FUN_1000f1e0(int param_1)
 * body: 1000f1e0-1000f2e5;1000f308-1000f323
 */

uint FUN_1000f1e0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_44 [28];
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000f2f6;
  *unaff_FS_OFFSET = &local_10;
  iVar2 = *(int *)(param_1 + 0xc);
  local_14 = 0;
  switch(iVar2) {
  case 5:
    local_14 = 0x80;
    break;
  case 10:
  case 0xb:
  case 0x85:
    local_14 = 0x11;
    break;
  case 0x1e:
    local_14 = 0x30;
    break;
  case 0x28:
  case 0x46:
    local_14 = 0x20;
    break;
  case 0x5a:
  case 0x5b:
  case 100:
  case 0x65:
    if ((iVar2 == 0x5b) || (iVar2 == 0x5a)) {
      local_14 = 0x50;
    }
    else {
      local_14 = 0x60;
    }
    FUN_10015150(local_28,param_1 + 0x10,0);
    local_8 = 1;
    local_1c = 0;
    local_18 = 0;
    iVar2 = FUN_1000d150(local_28,&local_1c);
    if (iVar2 == 0) {
      FUN_100150d0(local_44,&local_1c,0);
      local_8._0_1_ = 2;
      cVar1 = FUN_10015130();
      if (cVar1 != '\0') {
        local_14 = local_14 | 2;
      }
      cVar1 = FUN_10015140();
      if (cVar1 != '\0') {
        local_14 = local_14 | 4;
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_1000f2e6();
    }
    local_8 = 0xffffffff;
    FUN_1000f300();
    break;
  case 0x82:
  case 0x83:
  case 0x84:
    local_14 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


