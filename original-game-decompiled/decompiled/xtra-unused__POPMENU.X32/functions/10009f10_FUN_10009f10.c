
/* ==== FUN_10009f10 @ 10009f10 ==== 
 * signature: undefined4 * __thiscall FUN_10009f10(void * this, undefined4 param_1)
 * body: 10009f10-10009f6b
 */

undefined4 * __thiscall FUN_10009f10(void *this,undefined4 param_1)

{
  *(undefined ***)this = &PTR_FUN_100392d4;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  FUN_10026027(0,0,0,0,(short *)((int)this + 8),1);
  FUN_1000a1e2(this,0x65,1);
  return this;
}


