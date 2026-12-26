
/* ==== FUN_10003f10 @ 10003f10 ==== 
 * signature: undefined4 * __thiscall FUN_10003f10(void * this, int * param_1, int * param_2)
 * body: 10003f10-10003f57
 */

undefined4 * __thiscall FUN_10003f10(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  
  FUN_100014f0(this,param_1,param_2);
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = param_1 + 0x1c;
  }
  FUN_1001b800((void *)((int)this + 0x70),piVar1);
  *(undefined ***)this = &PTR_FUN_10033088;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  return this;
}


