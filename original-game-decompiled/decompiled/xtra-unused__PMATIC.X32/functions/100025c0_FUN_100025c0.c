
/* ==== FUN_100025c0 @ 100025c0 ==== 
 * signature: undefined4 * __thiscall FUN_100025c0(void * this, undefined4 param_1)
 * body: 100025c0-10002616
 */

undefined4 * __thiscall FUN_100025c0(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002617;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001c2ae(this,0x67,param_1);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined ***)this = &PTR_FUN_1002e550;
  *unaff_FS_OFFSET = local_10;
  return this;
}


