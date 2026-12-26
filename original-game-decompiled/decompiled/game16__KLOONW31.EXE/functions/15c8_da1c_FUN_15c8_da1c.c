
/* ==== FUN_15c8_da1c @ 15c8:da1c ==== 
 * signature: undefined __stdcall16far FUN_15c8_da1c(int param_1, undefined2 param_2, long param_3, undefined4 param_4)
 * body: 15c8:da1c-15c8:dab5
 */

void __stdcall16far FUN_15c8_da1c(int param_1,undefined2 param_2,long param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x40;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfedf;
  FUN_15d0_208e(param_3,(int)param_4,(int)((ulong)param_4 >> 0x10));
  if (DAT_1628_01cc != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*DAT_1628_01cc + 8);
    (*(code *)*puVar1)();
    DAT_1628_01cc = (undefined4 *)0x0;
  }
  if (DAT_1628_01d8 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*DAT_1628_01d8 + 8);
    (*(code *)*puVar1)();
    DAT_1628_01d8 = (undefined4 *)0x0;
  }
  if (DAT_1628_01d4 != (long *)0x0) {
    FUN_1010_0404();
    FUN_1058_0774(DAT_1628_01d4);
    DAT_1628_01d4 = (long *)0x0;
  }
  DAT_1628_01d0 = 0;
  return;
}


