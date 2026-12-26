
/* ==== FUN_15d8_0b98 @ 15d8:0b98 ==== 
 * signature: undefined __cdecl16far FUN_15d8_0b98(void)
 * body: 15d8:0b98-15d8:0bd6
 */

void __cdecl16far FUN_15d8_0b98(void)

{
  int *piVar1;
  undefined2 uVar2;
  
  piVar1 = (int *)((int)DAT_1628_25c2 + 0xad6);
  *piVar1 = *piVar1 + -1;
  uVar2 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (*(int *)((int)DAT_1628_25c2 + 0xad6) == 0) {
    FUN_1058_0774((long *)*(undefined4 *)((int)DAT_1628_25c2 + 0xadc));
    *(undefined4 *)((int)DAT_1628_25c2 + 0xadc) = 0;
    uVar2 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    *(undefined4 *)((int)DAT_1628_25c2 + 0xad8) = *(undefined4 *)((int)DAT_1628_25c2 + 0xadc);
  }
  return;
}


