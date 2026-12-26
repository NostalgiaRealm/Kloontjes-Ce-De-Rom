
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __thiscall FUN_10001000(void * this, undefined4 * param_1)
 * body: 10001000-1000104a
 */

undefined4 * __thiscall FUN_10001000(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  uVar1 = (**(code **)*param_1)(param_1,&DAT_10033108,(undefined4 *)((int)this + 0x30));
  *unaff_ESI = uVar1;
  return this;
}


