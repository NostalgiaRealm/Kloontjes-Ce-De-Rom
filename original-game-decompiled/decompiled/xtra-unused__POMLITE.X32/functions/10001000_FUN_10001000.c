
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: int * __thiscall FUN_10001000(void * this, undefined4 * param_1, void * param_2, undefined4 param_3)
 * body: 10001000-10001082
 */

int * __thiscall FUN_10001000(void *this,undefined4 *param_1,void *param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001083;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005e30(this,param_1,param_3);
  local_8 = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined ***)this = &PTR_FUN_10025028;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (param_2 != (void *)0x0) {
    FUN_10001420(param_2,(int)this);
  }
  FUN_10001590(this);
  *unaff_FS_OFFSET = local_10;
  return this;
}


