
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __thiscall FUN_10001000(void * this, int param_1)
 * body: 10001000-100010a1
 */

undefined4 * __thiscall FUN_10001000(void *this,int param_1)

{
  uint uVar1;
  uint local_8;
  
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039004;
  if (param_1 == -6) {
    *(undefined1 *)((int)this + 4) = 0;
  }
  else {
    uVar1 = FUN_10002ca0(param_1 + 6);
    if (uVar1 < 0x20) {
      local_8 = FUN_10002ca0(param_1 + 6);
    }
    else {
      local_8 = 0x1f;
    }
    FUN_10016527((int)this + 4,param_1 + 6,local_8,1);
  }
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return this;
}


