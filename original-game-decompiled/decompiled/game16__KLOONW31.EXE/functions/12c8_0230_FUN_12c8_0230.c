
/* ==== FUN_12c8_0230 @ 12c8:0230 ==== 
 * signature: undefined __cdecl16far FUN_12c8_0230(void)
 * body: 12c8:0230-12c8:0287
 */

void __cdecl16far FUN_12c8_0230(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int local_6;
  uint local_4;
  
  piVar4 = FUN_1178_0e00(4,0x1000);
  local_6 = 0;
  local_4 = 0;
  do {
    DAT_1628_24a8 = (undefined2)((ulong)piVar4 >> 0x10);
    uVar1 = DAT_1628_24a8;
    uVar3 = 0;
    uVar2 = 0;
    do {
      DAT_1628_24a8 = (undefined2)((ulong)piVar4 >> 0x10);
      DAT_1628_24a6 = (int *)piVar4;
      *(undefined1 *)((int)DAT_1628_24a6 + uVar2 + local_4) = (char)((ulong)uVar3 / 0xf);
      piVar4 = (int *)CONCAT22(DAT_1628_24a8,DAT_1628_24a6);
      uVar3 = uVar3 + local_6;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x10);
    local_6 = local_6 + 1;
    local_4 = local_4 + 0x10;
  } while (local_4 < 0x1000);
  return;
}


