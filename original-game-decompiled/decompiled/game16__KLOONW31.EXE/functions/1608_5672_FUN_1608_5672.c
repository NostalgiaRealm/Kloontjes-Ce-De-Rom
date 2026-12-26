
/* ==== FUN_1608_5672 @ 1608:5672 ==== 
 * signature: undefined __cdecl16far FUN_1608_5672(void)
 * body: 1608:5672-1608:56bb
 */

void __cdecl16far FUN_1608_5672(void)

{
  uint *puVar1;
  
  puVar1 = FUN_1600_dbb6(0x44);
  if (puVar1 != (uint *)0x0) {
    FUN_1170_05a2((undefined2 *)0xd2b0,(uint *)&UINT_1628_1620,(byte *)*(byte **)puVar1,
                  (int)((ulong)*(byte **)puVar1 >> 0x10));
    FUN_1080_0d48((long *)(uint *)puVar1,(int)((ulong)puVar1 >> 0x10));
    return;
  }
  DAT_1620_d2b1 = 0;
  DAT_1620_d2b0 = 0;
  return;
}


