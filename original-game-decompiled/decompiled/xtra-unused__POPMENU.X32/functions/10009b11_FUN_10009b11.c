
/* ==== FUN_10009b11 @ 10009b11 ==== 
 * signature: undefined4 * __stdcall FUN_10009b11(void)
 * body: 10009b11-10009b84
 */

undefined4 * FUN_10009b11(void)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009b92;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  this = (void *)FUN_1002e070(0x130);
  local_8 = 0;
  if (this != (void *)0x0) {
    FUN_10007e24(this,0);
  }
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_10009b9c();
  return puVar1;
}


