
/* ==== FUN_1001b0d0 @ 1001b0d0 ==== 
 * signature: undefined4 * __cdecl FUN_1001b0d0(int param_1)
 * body: 1001b0d0-1001b145
 */

undefined4 * __cdecl FUN_1001b0d0(int param_1)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b153;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  this = (void *)FUN_1002e070(0xc4);
  local_8 = 0;
  if (this != (void *)0x0) {
    FUN_10015630(this,param_1);
  }
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1001b15d();
  return puVar1;
}


