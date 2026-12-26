
/* ==== FUN_1330_0664 @ 1330:0664 ==== 
 * signature: undefined __cdecl16far FUN_1330_0664(void)
 * body: 1330:0664-1330:06a9
 */

void __cdecl16far FUN_1330_0664(void)

{
  byte *pbVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  pbVar1 = (byte *)DAT_1628_0f7e;
  if ((*DAT_1628_0f7e & 2) != 0) {
    FUN_1358_05b4(*(long *)0xfa36,
                  CONCAT22(*(undefined2 *)(pbVar1 + 0xea),*(undefined2 *)(pbVar1 + 0xec)),
                  (int *)0x1620fa42);
    return;
  }
  FUN_1358_058c((byte *)&DAT_1620_fa3a,
                CONCAT22(*(undefined2 *)(pbVar1 + 0xea),*(undefined2 *)(pbVar1 + 0xec)),
                (int *)0x1620fa42);
  return;
}


