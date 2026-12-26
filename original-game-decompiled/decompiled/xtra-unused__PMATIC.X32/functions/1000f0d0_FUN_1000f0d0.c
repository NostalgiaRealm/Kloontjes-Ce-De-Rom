
/* ==== FUN_1000f0d0 @ 1000f0d0 ==== 
 * signature: undefined __thiscall FUN_1000f0d0(void * this, int param_1)
 * body: 1000f0d0-1000f116
 */

void __thiscall FUN_1000f0d0(void *this,int param_1)

{
  undefined4 *puVar1;
  
  do {
    for (puVar1 = *(undefined4 **)(*(int *)((int)this + 0x1c) + 4); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      FUN_100100b0((void *)puVar1[2],param_1);
    }
    this = *(void **)((int)this + 0x20);
  } while (this != (void *)0x0);
  return;
}


