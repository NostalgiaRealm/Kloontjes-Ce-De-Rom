
/* ==== FUN_10002d70 @ 10002d70 ==== 
 * signature: undefined4 * __thiscall FUN_10002d70(void * this, int param_1, undefined4 param_2)
 * body: 10002d70-10002e14
 */

undefined4 * __thiscall FUN_10002d70(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002e2a;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_100255b0(this);
  local_8 = 0;
  FUN_10010d20((undefined4 *)((int)this + 8));
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)this = &PTR_FUN_10039104;
  *(undefined ***)((int)this + 8) = &PTR_FUN_100390c4;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  FUN_10004c32(this,param_1);
  FUN_10005334(this,param_1);
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_10002e34();
  return puVar1;
}


