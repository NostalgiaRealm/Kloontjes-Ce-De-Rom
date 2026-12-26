
/* ==== FUN_10002c60 @ 10002c60 ==== 
 * signature: undefined4 * __thiscall FUN_10002c60(void * this, undefined4 param_1, uint * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002c60-10002ce7
 */

undefined4 * __thiscall
FUN_10002c60(void *this,undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002cf3;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_100250d0;
  FUN_10012add((undefined4 *)((int)this + 8));
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)this = &PTR_FUN_100256a0;
  *(undefined4 *)((int)this + 4) = param_1;
  FUN_10012c30((void *)((int)this + 8),param_2);
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = param_4;
  *unaff_FS_OFFSET = local_10;
  return this;
}


