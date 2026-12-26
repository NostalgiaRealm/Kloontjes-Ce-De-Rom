
/* ==== FUN_1001a625 @ 1001a625 ==== 
 * signature: undefined4 * __thiscall FUN_1001a625(void * this, undefined4 param_1)
 * body: 1001a625-1001a68c
 */

undefined4 * __thiscall FUN_1001a625(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001a695;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001c2ae(this,0,0);
  *(undefined ***)this = &PTR_FUN_10032140;
  *(undefined4 *)((int)this + 0x44) = param_1;
  *(undefined ***)this = &PTR_FUN_100320b8;
  *unaff_FS_OFFSET = local_10;
  return this;
}


