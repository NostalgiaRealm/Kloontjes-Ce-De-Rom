
/* ==== FUN_10016029 @ 10016029 ==== 
 * signature: void * __thiscall FUN_10016029(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10016029-100160a3
 */

void * __thiscall FUN_10016029(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100160af;
  *unaff_FS_OFFSET = &local_10;
  FUN_10012620(this,10);
  local_8 = 0;
  FUN_10012620((void *)((int)this + 0x1c),4);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_10012697((void *)((int)this + 0x1c),7,0);
  *(undefined4 *)((int)this + 0x38) = param_1;
  *(undefined4 *)((int)this + 0x3c) = param_2;
  *(undefined4 *)((int)this + 0x40) = param_3;
  *unaff_FS_OFFSET = local_10;
  return this;
}


