
/* ==== FUN_1001623b @ 1001623b ==== 
 * signature: undefined4 * __thiscall FUN_1001623b(void * this, undefined4 param_1)
 * body: 1001623b-1001628e
 */

undefined4 * __thiscall FUN_1001623b(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  *(undefined ***)this = &PTR_FUN_100250d0;
  *(undefined ***)this = &PTR_FUN_100260c0;
  *unaff_FS_OFFSET = uVar1;
  *(undefined4 *)((int)this + 4) = param_1;
  return this;
}


