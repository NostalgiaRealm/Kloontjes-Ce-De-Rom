
/* ==== FUN_10003ea0 @ 10003ea0 ==== 
 * signature: undefined4 * __thiscall FUN_10003ea0(void * this, int param_1)
 * body: 10003ea0-10003f05
 */

undefined4 * __thiscall FUN_10003ea0(void *this,int param_1)

{
  int *piVar1;
  
  FUN_10001480(this,param_1);
  piVar1 = (int *)(param_1 + 0x70);
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  FUN_1001b800((void *)((int)this + 0x70),piVar1);
  *(undefined ***)this = &PTR_FUN_10033088;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  FUN_100016e0(this,8);
  FUN_10004ed0((int)this);
  FUN_10005220(this,param_1,(undefined *)0x0);
  return this;
}


