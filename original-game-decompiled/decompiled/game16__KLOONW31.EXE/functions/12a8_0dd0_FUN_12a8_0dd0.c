
/* ==== FUN_12a8_0dd0 @ 12a8:0dd0 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0dd0(void)
 * body: 12a8:0dd0-12a8:0e70
 */

void __cdecl16far FUN_12a8_0dd0(void)

{
  ulong *puVar1;
  
  FUN_12a8_0ee8();
  puVar1 = FUN_10b0_082c(0,0x494e544c);
  if ((int)((ulong)puVar1 >> 0x10) != 0 || (ulong *)puVar1 != (ulong *)0x0) {
    DAT_1628_054e = FUN_1138_03fc(0x20);
    FUN_1088_050a(0x20,(int *)DAT_1628_054e,(uint)((ulong)DAT_1628_054e >> 0x10),
                  (undefined2 *)(undefined2 *)*puVar1,(uint)(*puVar1 >> 0x10));
    FUN_10f8_0102(puVar1);
  }
  FUN_12a8_11ce();
  puVar1 = FUN_10b0_082c(1,0x494e544c);
  if ((int)((ulong)puVar1 >> 0x10) != 0 || (ulong *)puVar1 != (ulong *)0x0) {
    DAT_1628_0552 = FUN_1138_03fc(0x14c);
    FUN_1088_050a(0x14c,(int *)DAT_1628_0552,(uint)((ulong)DAT_1628_0552 >> 0x10),
                  (undefined2 *)(undefined2 *)*puVar1,(uint)(*puVar1 >> 0x10));
    FUN_10f8_0102(puVar1);
  }
  FUN_12a8_16ba();
  return;
}


