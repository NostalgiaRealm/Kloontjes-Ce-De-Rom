
/* ==== FUN_1350_0ca2 @ 1350:0ca2 ==== 
 * signature: undefined __cdecl16far FUN_1350_0ca2(void)
 * body: 1350:0ca2-1350:0cc2
 */

void __cdecl16far FUN_1350_0ca2(void)

{
  uint *puVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  puVar1 = FUN_1060_0590();
  uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
  *(undefined2 *)(iVar2 + 0x60) = puVar1;
  *(undefined2 *)(iVar2 + 0x62) = in_DX;
  FUN_1350_0546();
  return;
}


