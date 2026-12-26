
/* ==== FUN_100036a0 @ 100036a0 ==== 
 * signature: undefined4 * __fastcall FUN_100036a0(undefined4 * param_1)
 * body: 100036a0-1000377b
 */

undefined4 * __fastcall FUN_100036a0(undefined4 *param_1)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003787;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_100250d0;
  FUN_10012add(param_1 + 7);
  local_8 = CONCAT31(local_8._1_3_,1);
  *param_1 = &PTR_FUN_100258e8;
  this = (void *)FUN_1000b70f(0xc);
  if (this == (void *)0x0) {
    param_1[0x10] = 0;
  }
  else {
    puVar1 = FUN_10001bc0(this,param_1);
    param_1[0x10] = puVar1;
  }
  puVar1 = (undefined4 *)FUN_1000b70f(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    param_1[0x11] = 0;
  }
  else {
    puVar1 = FUN_10001d70(puVar1);
    param_1[0x11] = puVar1;
  }
  puVar1 = (undefined4 *)FUN_1000b70f(4);
  if (puVar1 == (undefined4 *)0x0) {
    param_1[0x12] = 0;
  }
  else {
    puVar1 = FUN_10002d10(puVar1);
    param_1[0x12] = puVar1;
  }
  FUN_10003870((int)param_1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


