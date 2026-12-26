
/* ==== FUN_100107a0 @ 100107a0 ==== 
 * signature: undefined4 * __thiscall FUN_100107a0(void * this, undefined4 * param_1)
 * body: 100107a0-1001083b
 */

undefined4 * __thiscall FUN_100107a0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001083c;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  *(undefined ***)this = &PTR_FUN_100304f0;
  uVar1 = FUN_10010710(param_1);
  *(short *)((int)this + 4) = (short)uVar1;
  uVar1 = FUN_10010710(param_1);
  *(int *)((int)this + 0xc) = (int)(short)uVar1;
  uVar1 = FUN_10010710(param_1);
  *(int *)((int)this + 8) = (int)(short)uVar1;
  uVar1 = FUN_10010710(param_1);
  *(int *)((int)this + 0x14) = (int)(short)uVar1;
  uVar1 = FUN_10010710(param_1);
  *(int *)((int)this + 0x10) = (int)(short)uVar1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


