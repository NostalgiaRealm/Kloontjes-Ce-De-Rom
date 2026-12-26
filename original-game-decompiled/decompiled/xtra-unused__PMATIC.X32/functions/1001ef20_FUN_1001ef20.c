
/* ==== FUN_1001ef20 @ 1001ef20 ==== 
 * signature: undefined4 * __thiscall FUN_1001ef20(void * this, undefined4 param_1)
 * body: 1001ef20-1001ef79
 */

undefined4 * __thiscall FUN_1001ef20(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  *(undefined ***)this = &PTR_FUN_10031bd8;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *unaff_FS_OFFSET = uVar1;
  return this;
}


