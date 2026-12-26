
/* ==== FUN_1000aed0 @ 1000aed0 ==== 
 * signature: int __thiscall FUN_1000aed0(void * this, undefined4 * param_1)
 * body: 1000aed0-1000af7b
 */

int __thiscall FUN_1000aed0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000af7c;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_18 = 0;
  FUN_10008270(local_38,&local_1c,1);
  local_8 = 0;
  iVar1 = FUN_10007210(this,0x1c,&local_1c);
  if (iVar1 != 0) {
    local_1c = 0;
  }
  local_18 = 0;
  local_14 = FUN_10008c10(*param_1);
  if (local_14 == 0) {
    local_14 = FUN_10007300(this,0x1c,&local_1c);
    local_8 = 0xffffffff;
    FUN_1000af86();
  }
  else {
    local_8 = 0xffffffff;
    FUN_1000af86();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


