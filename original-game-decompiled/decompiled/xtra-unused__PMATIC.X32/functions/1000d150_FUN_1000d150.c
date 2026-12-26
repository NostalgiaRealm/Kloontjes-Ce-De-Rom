
/* ==== FUN_1000d150 @ 1000d150 ==== 
 * signature: int __thiscall FUN_1000d150(void * this, int param_1, undefined4 param_2)
 * body: 1000d150-1000d190
 */

int __thiscall FUN_1000d150(void *this,int param_1,undefined4 param_2)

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
  FUN_1000d1c0((int)this);
  return (int)this;
}


