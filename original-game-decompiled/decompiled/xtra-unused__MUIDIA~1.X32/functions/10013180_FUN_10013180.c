
/* ==== FUN_10013180 @ 10013180 ==== 
 * signature: undefined1 __stdcall FUN_10013180(HWND param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10013180-1001338f
 */

undefined1 FUN_10013180(HWND param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_6e0 [396];
  undefined1 local_554 [396];
  undefined1 local_3c8 [792];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_9c;
  undefined4 local_98;
  HWND local_94;
  int local_88;
  int local_84;
  LONG local_80;
  LONG local_7c;
  int local_78;
  int local_74;
  LONG local_70;
  LONG local_6c;
  tagRECT local_68;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined **local_48;
  int *local_44 [7];
  uint3 local_28;
  undefined4 local_24;
  int *local_20;
  int *local_1c;
  undefined1 local_15;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10013470;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffff914;
  local_1c = (int *)0x0;
  local_20 = (int *)0x0;
  local_9c = 1;
  local_98 = param_2;
  local_94 = param_1;
  local_ac = param_4;
  local_a8 = param_3;
  _local_28 = (uint)(local_28 >> 8) << 8;
  local_24 = CONCAT31((uint3)local_24 >> 8,1);
  local_50 = 0;
  local_58 = _local_28;
  local_54 = local_24;
  local_b0 = 3;
  local_4c = 0;
  local_8 = 0;
  local_44[0] = (int *)0x0;
  local_48 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,local_44);
  if (local_44[0] == (int *)0x0) {
    FUN_100175c0(local_6e0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_6e0,&DAT_100220b8);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar2 = (**(code **)(*local_44[0] + 0x74))(local_44[0],&local_b0,&local_20);
  if (iVar2 != 0) {
    FUN_10017f30(local_554,(char *)0x0,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_554,&DAT_10022248);
  }
  iVar2 = (**(code **)(*local_44[0] + 0x74))(local_44[0],&local_9c,&local_1c);
  if (iVar2 != 0) {
    FUN_10017f30(local_3c8,(char *)0x0,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_3c8,&DAT_10022248);
  }
  GetClientRect(param_1,&local_68);
  local_78 = local_68.top;
  local_74 = local_68.left;
  local_70 = local_68.bottom;
  local_6c = local_68.right;
  OffsetRect(&local_68,-local_68.left,-local_68.top);
  local_88 = local_68.top;
  local_84 = local_68.left;
  local_80 = local_68.bottom;
  local_7c = local_68.right;
  (**(code **)(*local_1c + 0x1c))(local_1c,&local_78,local_20,&local_88,0,&local_58,0);
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  local_1c = (int *)0x0;
  local_20 = (int *)0x0;
  local_15 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_10013390();
  *unaff_FS_OFFSET = local_10;
  return local_15;
}


