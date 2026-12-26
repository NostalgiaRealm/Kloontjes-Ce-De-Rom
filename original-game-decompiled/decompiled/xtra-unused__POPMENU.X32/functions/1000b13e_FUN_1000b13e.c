
/* ==== FUN_1000b13e @ 1000b13e ==== 
 * signature: undefined4 * __cdecl FUN_1000b13e(uint param_1, int param_2)
 * body: 1000b13e-1000b1b4
 */

undefined4 * __cdecl FUN_1000b13e(uint param_1,int param_2)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b1c2;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  this = (void *)FUN_1002e070(0x20);
  local_8 = 0;
  if (this != (void *)0x0) {
    FUN_1000a7d0(this,param_1,param_2);
  }
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1000b1cc();
  return puVar1;
}


