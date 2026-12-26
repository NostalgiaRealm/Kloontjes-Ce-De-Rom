
/* ==== FUN_1000c680 @ 1000c680 ==== 
 * signature: undefined __thiscall FUN_1000c680(void * this, uint * param_1)
 * body: 1000c680-1000c6a8
 */

void __thiscall FUN_1000c680(void *this,uint *param_1)

{
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 4))(1);
  }
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_1001bc00((void *)((int)this + 0x14),param_1);
  return;
}


