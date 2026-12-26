
/* ==== FUN_100228ab @ 100228ab ==== 
 * signature: undefined __thiscall FUN_100228ab(void * this, undefined4 param_1)
 * body: 100228ab-100228e2
 */

void __thiscall FUN_100228ab(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0xa4);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)puVar2[2] + 0x58))(param_1);
    puVar2 = puVar1;
  }
  return;
}


