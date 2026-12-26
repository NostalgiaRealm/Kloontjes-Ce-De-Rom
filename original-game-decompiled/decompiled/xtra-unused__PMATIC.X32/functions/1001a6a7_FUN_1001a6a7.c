
/* ==== FUN_1001a6a7 @ 1001a6a7 ==== 
 * signature: undefined __fastcall FUN_1001a6a7(int param_1)
 * body: 1001a6a7-1001a6df
 */

void __fastcall FUN_1001a6a7(int param_1)

{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)FUN_10013a4b(0x8c);
  puVar1 = (undefined4 *)0x0;
  if (this != (void *)0x0) {
    puVar1 = FUN_1001a625(this,*(undefined4 *)(param_1 + 0x44));
  }
  puVar1[7] = 0;
  puVar1[0xf] = *(undefined4 *)(param_1 + 0x3c);
  puVar1[0xc] = 0x7009;
  return;
}


