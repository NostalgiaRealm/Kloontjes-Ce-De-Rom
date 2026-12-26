
/* ==== FUN_10005f40 @ 10005f40 ==== 
 * signature: undefined4 * __thiscall FUN_10005f40(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 10005f40-10005f98
 */

undefined4 * __thiscall FUN_10005f40(void *this,undefined4 param_1,undefined4 *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005f99;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005e30(this,param_2,0);
  *(undefined ***)this = &PTR_FUN_10025cc0;
  *unaff_FS_OFFSET = local_10;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return this;
}


