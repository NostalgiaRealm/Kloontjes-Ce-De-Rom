
/* ==== FUN_1001ad9f @ 1001ad9f ==== 
 * signature: undefined __thiscall FUN_1001ad9f(void * this, undefined4 param_1)
 * body: 1001ad9f-1001adc9
 */

void __thiscall FUN_1001ad9f(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_1001ad29(this,*(undefined4 *)((int)this + 8),0);
  puVar1[2] = param_1;
  if (*(undefined4 **)((int)this + 8) == (undefined4 *)0x0) {
    *(undefined4 **)((int)this + 4) = puVar1;
  }
  else {
    **(undefined4 **)((int)this + 8) = puVar1;
  }
  *(undefined4 **)((int)this + 8) = puVar1;
  return;
}


