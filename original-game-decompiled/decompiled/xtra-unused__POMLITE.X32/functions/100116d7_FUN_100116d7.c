
/* ==== FUN_100116d7 @ 100116d7 ==== 
 * signature: undefined __fastcall FUN_100116d7(int param_1)
 * body: 100116d7-1001170f
 */

void __fastcall FUN_100116d7(int param_1)

{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)FUN_1000b70f(0x8c);
  puVar1 = (undefined4 *)0x0;
  if (this != (void *)0x0) {
    puVar1 = FUN_10011655(this,*(undefined4 *)(param_1 + 0x44));
  }
  puVar1[7] = 0;
  puVar1[0xf] = *(undefined4 *)(param_1 + 0x3c);
  puVar1[0xc] = 0x7009;
  return;
}


