
/* ==== FUN_10003e50 @ 10003e50 ==== 
 * signature: undefined4 * __thiscall FUN_10003e50(void * this, int param_1)
 * body: 10003e50-10003e92
 */

undefined4 * __thiscall FUN_10003e50(void *this,int param_1)

{
  int *piVar1;
  
  FUN_10001480(this,param_1);
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x70);
  }
  FUN_1001b800((void *)((int)this + 0x70),piVar1);
  *(undefined ***)this = &PTR_FUN_10033088;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  return this;
}


