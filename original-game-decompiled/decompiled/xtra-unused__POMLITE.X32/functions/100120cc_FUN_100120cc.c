
/* ==== FUN_100120cc @ 100120cc ==== 
 * signature: undefined __thiscall FUN_100120cc(void * this, undefined4 param_1)
 * body: 100120cc-100120f6
 */

void __thiscall FUN_100120cc(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_10012056(this,*(undefined4 *)((int)this + 8),0);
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


