
/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: undefined4 * __thiscall FUN_10001480(void * this, int param_1)
 * body: 10001480-100014e8
 */

undefined4 * __thiscall FUN_10001480(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  FUN_10006180((void *)((int)this + 4),piVar1);
  FUN_100061e0((undefined4 *)((int)this + 0x40));
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined ***)this = &PTR_FUN_10033000;
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  FUN_100062b0((undefined4 *)((int)this + 0x40),(int *)(param_1 + 0x40));
  return this;
}


