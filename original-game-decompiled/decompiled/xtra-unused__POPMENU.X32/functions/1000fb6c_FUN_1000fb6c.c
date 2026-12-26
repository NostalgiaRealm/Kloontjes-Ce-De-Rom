
/* ==== FUN_1000fb6c @ 1000fb6c ==== 
 * signature: undefined4 * __cdecl FUN_1000fb6c(int param_1)
 * body: 1000fb6c-1000fbe5
 */

undefined4 * __cdecl FUN_1000fb6c(int param_1)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000fbf3;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  this = (void *)FUN_1002e070(0xa8);
  local_8 = 0;
  if (this != (void *)0x0) {
    FUN_1001ecf0(this,param_1,0,0);
  }
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1000fbfd();
  return puVar1;
}


