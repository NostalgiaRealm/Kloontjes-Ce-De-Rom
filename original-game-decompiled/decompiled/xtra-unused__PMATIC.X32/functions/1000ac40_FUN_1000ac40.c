
/* ==== FUN_1000ac40 @ 1000ac40 ==== 
 * signature: undefined4 * __thiscall FUN_1000ac40(void * this, undefined4 * param_1, undefined4 param_2)
 * body: 1000ac40-1000acb9
 */

undefined4 * __thiscall FUN_1000ac40(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  *(undefined ***)this = &PTR_FUN_1002f380;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  *(undefined4 *)((int)this + 0xc) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[3];
  *(undefined4 *)((int)this + 0x14) = param_2;
  *unaff_FS_OFFSET = uVar1;
  *(undefined4 *)((int)this + 0x18) = 1;
  return this;
}


