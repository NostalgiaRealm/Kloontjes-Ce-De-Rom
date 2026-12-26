
/* ==== FUN_10003220 @ 10003220 ==== 
 * signature: undefined4 * __thiscall FUN_10003220(void * this, void * param_1, int param_2, int param_3)
 * body: 10003220-100032a4
 */

undefined4 * __thiscall FUN_10003220(void *this,void *param_1,int param_2,int param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100032ad;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  local_8 = 1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_1002e7f8;
  *(undefined ***)this = &PTR_FUN_1002e7d8;
  FUN_10003490((int)this);
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_10003510(this,param_1,param_2,param_3);
  *unaff_FS_OFFSET = local_10;
  return this;
}


