
/* ==== FUN_1001c5e1 @ 1001c5e1 ==== 
 * signature: undefined4 * __thiscall FUN_1001c5e1(void * this, undefined4 param_1)
 * body: 1001c5e1-1001c644
 */

undefined4 * __thiscall FUN_1001c5e1(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001c645;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001ea27(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10031438;
  FUN_100142cc((undefined4 *)((int)this + 0x1c),0,0x14);
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


