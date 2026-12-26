
/* ==== FUN_1001f872 @ 1001f872 ==== 
 * signature: void * __thiscall FUN_1001f872(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1001f872-1001f8ec
 */

void * __thiscall FUN_1001f872(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001f8f8;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001b5f0(this,10);
  local_8 = 0;
  FUN_1001b5f0((void *)((int)this + 0x1c),4);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_1001b667((void *)((int)this + 0x1c),7,0);
  *(undefined4 *)((int)this + 0x38) = param_1;
  *(undefined4 *)((int)this + 0x3c) = param_2;
  *(undefined4 *)((int)this + 0x40) = param_3;
  *unaff_FS_OFFSET = local_10;
  return this;
}


