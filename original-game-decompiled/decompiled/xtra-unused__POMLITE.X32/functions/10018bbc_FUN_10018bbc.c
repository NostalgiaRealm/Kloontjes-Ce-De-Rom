
/* ==== FUN_10018bbc @ 10018bbc ==== 
 * signature: undefined __thiscall FUN_10018bbc(void * this, undefined4 param_1)
 * body: 10018bbc-10018bf3
 */

void __thiscall FUN_10018bbc(void *this,undefined4 param_1)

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


