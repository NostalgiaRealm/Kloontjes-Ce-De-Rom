
/* ==== FUN_10001380 @ 10001380 ==== 
 * signature: undefined4 * __thiscall FUN_10001380(void * this, undefined4 * param_1)
 * body: 10001380-1000141b
 */

undefined4 * __thiscall FUN_10001380(void *this,undefined4 *param_1)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001464;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_10020020;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_10020010;
  *param_1 = 0;
  local_8 = 0;
  this_00 = (void *)FUN_10013c20(0x2c);
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar1 = (undefined4 *)0x0;
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_10008e80(this_00,*(undefined4 **)((int)this + 4));
  }
  *(undefined4 *)((int)this + 0xc) = puVar1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


