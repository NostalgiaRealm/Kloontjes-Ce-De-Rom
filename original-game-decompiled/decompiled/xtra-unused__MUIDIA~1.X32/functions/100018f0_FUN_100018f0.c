
/* ==== FUN_100018f0 @ 100018f0 ==== 
 * signature: undefined4 * __thiscall FUN_100018f0(void * this, undefined4 * param_1)
 * body: 100018f0-1000197a
 */

undefined4 * __thiscall FUN_100018f0(void *this,undefined4 *param_1)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100019cb;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_10020030;
  *param_1 = 0;
  local_8 = 0;
  this_00 = (void *)FUN_10013c20(0x30);
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar1 = (undefined4 *)0x0;
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_10005e30(this_00,this);
  }
  *(undefined4 **)(*(int *)((int)this + 4) + 0x18) = puVar1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


