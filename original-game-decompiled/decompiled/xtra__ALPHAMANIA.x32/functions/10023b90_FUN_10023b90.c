
/* ==== FUN_10023b90 @ 10023b90 ==== 
 * signature: undefined4 __thiscall FUN_10023b90(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10023b90-10023bea
 */

undefined4 __thiscall
FUN_10023b90(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  *(undefined4 *)((int)this + 0xa4) = param_2;
  puVar1 = *(undefined4 **)((int)this + 0x98);
  *(undefined4 *)((int)this + 0xa8) = param_3;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xa0) = param_1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10003f60(puVar1);
    FUN_100045a0((int)puVar1);
    *(undefined4 *)((int)this + 0x98) = 0;
    *(undefined4 *)((int)this + 0x6c) = 0;
  }
  return 0;
}


