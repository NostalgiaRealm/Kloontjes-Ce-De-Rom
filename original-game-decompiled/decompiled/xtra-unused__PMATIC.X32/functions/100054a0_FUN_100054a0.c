
/* ==== FUN_100054a0 @ 100054a0 ==== 
 * signature: undefined4 * __fastcall FUN_100054a0(undefined4 * param_1)
 * body: 100054a0-1000557b
 */

undefined4 * __fastcall FUN_100054a0(undefined4 *param_1)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005587;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_1002e0d0;
  FUN_1001baad(param_1 + 7);
  local_8 = CONCAT31(local_8._1_3_,1);
  *param_1 = &PTR_FUN_1002ef00;
  this = (void *)FUN_10013a4b(0xc);
  if (this == (void *)0x0) {
    param_1[0x10] = 0;
  }
  else {
    puVar1 = FUN_10001bd0(this,param_1);
    param_1[0x10] = puVar1;
  }
  puVar1 = (undefined4 *)FUN_10013a4b(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    param_1[0x11] = 0;
  }
  else {
    puVar1 = FUN_10001eb0(puVar1);
    param_1[0x11] = puVar1;
  }
  puVar1 = (undefined4 *)FUN_10013a4b(4);
  if (puVar1 == (undefined4 *)0x0) {
    param_1[0x12] = 0;
  }
  else {
    puVar1 = FUN_10002e50(puVar1);
    param_1[0x12] = puVar1;
  }
  FUN_10005670((int)param_1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


