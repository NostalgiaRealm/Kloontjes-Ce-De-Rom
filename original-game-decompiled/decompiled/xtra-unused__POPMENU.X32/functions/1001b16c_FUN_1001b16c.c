
/* ==== FUN_1001b16c @ 1001b16c ==== 
 * signature: undefined4 * __cdecl FUN_1001b16c(int param_1, undefined4 param_2)
 * body: 1001b16c-1001b1e2
 */

undefined4 * __cdecl FUN_1001b16c(int param_1,undefined4 param_2)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001b1f0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  this = (void *)FUN_1002e070(0x34);
  local_8 = 0;
  if (this != (void *)0x0) {
    FUN_10002d70(this,param_1,param_2);
  }
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1001b1fa();
  return puVar1;
}


