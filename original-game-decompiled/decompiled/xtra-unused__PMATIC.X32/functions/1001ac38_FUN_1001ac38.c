
/* ==== FUN_1001ac38 @ 1001ac38 ==== 
 * signature: undefined4 * __thiscall FUN_1001ac38(void * this, undefined4 param_1)
 * body: 1001ac38-1001ac98
 */

undefined4 * __thiscall FUN_1001ac38(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  *(undefined ***)this = &PTR_FUN_10030f50;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = param_1;
  *unaff_FS_OFFSET = uVar1;
  return this;
}


