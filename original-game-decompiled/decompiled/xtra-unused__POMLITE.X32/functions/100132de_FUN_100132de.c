
/* ==== FUN_100132de @ 100132de ==== 
 * signature: undefined4 * __thiscall FUN_100132de(void * this, uint param_1, undefined4 param_2)
 * body: 100132de-10013353
 */

undefined4 * __thiscall FUN_100132de(void *this,uint param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013354;
  *unaff_FS_OFFSET = &local_10;
  FUN_100135a4(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10026d40;
  FUN_1000be6c((uint *)((int)this + 0x30),0,0x14);
  *(undefined4 *)((int)this + 0x3c) = param_2;
  *(uint *)((int)this + 0x34) = param_1 & 0xffff;
  *(uint *)((int)this + 0x30) = param_1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


