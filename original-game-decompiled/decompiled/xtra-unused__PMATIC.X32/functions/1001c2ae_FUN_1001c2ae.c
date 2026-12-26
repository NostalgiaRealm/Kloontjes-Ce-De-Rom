
/* ==== FUN_1001c2ae @ 1001c2ae ==== 
 * signature: undefined4 * __thiscall FUN_1001c2ae(void * this, uint param_1, undefined4 param_2)
 * body: 1001c2ae-1001c323
 */

undefined4 * __thiscall FUN_1001c2ae(void *this,uint param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001c324;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001c574(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10031118;
  FUN_100142cc((uint *)((int)this + 0x30),0,0x14);
  *(undefined4 *)((int)this + 0x3c) = param_2;
  *(uint *)((int)this + 0x34) = param_1 & 0xffff;
  *(uint *)((int)this + 0x30) = param_1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


