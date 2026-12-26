
/* ==== FUN_1000fa46 @ 1000fa46 ==== 
 * signature: undefined4 * __cdecl FUN_1000fa46(int * param_1)
 * body: 1000fa46-1000fabb
 */

undefined4 * __cdecl FUN_1000fa46(int *param_1)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000fac9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  this = (void *)FUN_1002e070(0x8a8);
  local_8 = 0;
  if (this != (void *)0x0) {
    FUN_10019815(this,param_1);
  }
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1000fad3();
  return puVar1;
}


