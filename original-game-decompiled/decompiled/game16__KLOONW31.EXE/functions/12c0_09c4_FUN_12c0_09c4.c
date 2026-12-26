
/* ==== FUN_12c0_09c4 @ 12c0:09c4 ==== 
 * signature: undefined __cdecl16far FUN_12c0_09c4(void)
 * body: 12c0:09c4-12c0:09fa
 */

void __cdecl16far FUN_12c0_09c4(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  *DAT_1628_2b38 = 0;
  ((undefined4 *)DAT_1628_2b38)[1] = 0;
  *(undefined2 *)((undefined4 *)DAT_1628_2b38 + 2) = 1;
  *(undefined2 *)((int)(undefined4 *)DAT_1628_2b38 + 10) = 0;
  uVar2 = (undefined2)((ulong)DAT_1628_2b38 >> 0x10);
  puVar1 = (undefined4 *)DAT_1628_2b38;
  *(undefined2 *)(puVar1 + 3) = 0xe6f0;
  *(undefined2 *)((int)puVar1 + 0xe) = (uint *)&UINT_1628_1620;
  return;
}


