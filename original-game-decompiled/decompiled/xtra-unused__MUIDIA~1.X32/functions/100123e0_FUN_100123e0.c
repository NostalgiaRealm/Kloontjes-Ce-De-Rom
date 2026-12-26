
/* ==== FUN_100123e0 @ 100123e0 ==== 
 * signature: undefined4 __stdcall FUN_100123e0(int param_1)
 * body: 100123e0-100124ec
 */

undefined4 FUN_100123e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100124fe;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffc8;
  if (param_1 == 0) {
    local_20 = 0x80040001;
  }
  else {
    local_20 = 0;
    local_8 = 0;
    FUN_100118a0(param_1,&local_18,&local_1c);
    iVar2 = local_18 + 4;
    iVar1 = local_1c + 4;
    switch(*(undefined4 *)(param_1 + 0xc)) {
    case 1:
      local_18 = 4;
      iVar2 = local_18;
      break;
    default:
      iVar1 = local_1c + 0xc;
      iVar2 = local_18 + 0x20;
      break;
    case 3:
      local_1c = 4;
      iVar1 = local_1c;
      break;
    case 5:
      local_1c = iVar1;
      local_18 = iVar2;
      FUN_10011fc0(param_1,&local_18,&local_1c);
      iVar1 = local_1c;
      iVar2 = local_18;
      break;
    case 10:
    case 0xb:
      iVar2 = local_18 + 0xe;
      break;
    case 0x1e:
      iVar2 = local_18 + 0xc;
      break;
    case 0x28:
      break;
    case 0x46:
      iVar1 = local_1c;
      break;
    case 0x5a:
    case 0x5b:
    case 100:
    case 0x65:
      local_1c = iVar1;
      local_18 = iVar2;
      FUN_10011f70(param_1,&local_28,&local_24);
      iVar1 = local_1c + local_24;
      iVar2 = local_18 + local_28;
      break;
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x85:
      if (iVar2 < 0x33) {
        iVar2 = 0x32;
      }
      if (iVar1 < 0xf) {
        iVar1 = 0xe;
      }
    }
    local_18 = iVar2;
    local_1c = iVar1;
    *(int *)(param_1 + 0x28) = local_18;
    *(int *)(param_1 + 0x2c) = local_1c;
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}


