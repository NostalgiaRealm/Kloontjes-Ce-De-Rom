
/* ==== FUN_100013f0 @ 100013f0 ==== 
 * signature: undefined4 * __thiscall FUN_100013f0(void * this, int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 100013f0-10001477
 */

undefined4 * __thiscall
FUN_100013f0(void *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_10006120((void *)((int)this + 4),param_1,param_2,param_3,param_4,param_5);
  FUN_100061e0((undefined4 *)((int)this + 0x40));
  *(undefined ***)this = &PTR_FUN_10033000;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 4;
  *(undefined4 *)((int)this + 0x68) = 0x20;
  *(int *)((int)this + 0x38) = *(int *)((int)this + 0x18) << 2;
  FUN_100062b0((undefined4 *)((int)this + 0x40),
               (int *)((this == (void *)0x0) - 1 & (uint)((int)this + 4)));
  *(int *)((int)this + 0x3c) = -*(int *)((int)this + 0x38);
  *(int *)((int)this + 0x34) =
       -*(int *)((int)this + 0x38) - *(int *)((int)this + 0x18) * *(int *)((int)this + 0x2c);
  return this;
}


