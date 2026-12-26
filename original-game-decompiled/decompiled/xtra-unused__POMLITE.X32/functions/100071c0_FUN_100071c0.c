
/* ==== FUN_100071c0 @ 100071c0 ==== 
 * signature: int __thiscall FUN_100071c0(void * this, int param_1, undefined4 param_2)
 * body: 100071c0-10007200
 */

int __thiscall FUN_100071c0(void *this,int param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(int *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x38) = 0;
  FUN_10007230((int)this);
  return (int)this;
}


