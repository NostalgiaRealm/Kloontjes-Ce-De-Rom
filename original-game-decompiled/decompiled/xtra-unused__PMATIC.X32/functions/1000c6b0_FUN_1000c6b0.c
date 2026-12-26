
/* ==== FUN_1000c6b0 @ 1000c6b0 ==== 
 * signature: undefined __thiscall FUN_1000c6b0(void * this, undefined4 param_1)
 * body: 1000c6b0-1000c6cb
 */

void __thiscall FUN_1000c6b0(void *this,undefined4 param_1)

{
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 4))(1);
  }
  *(undefined4 *)((int)this + 0x2c) = param_1;
  return;
}


