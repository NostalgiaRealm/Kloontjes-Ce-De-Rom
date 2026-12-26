
/* ==== FUN_1370_2072 @ 1370:2072 ==== 
 * signature: undefined __cdecl16far FUN_1370_2072(void)
 * body: 1370:2072-1370:20c1
 */

void __cdecl16far FUN_1370_2072(void)

{
  int *piVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  uint *puVar3;
  
  puVar3 = (uint *)&UINT_1628_1628;
  *(undefined2 *)0xffe = 1;
  uVar2 = *(undefined2 *)&DAT_1628_2bf6;
  OPENCLIPBOARD();
  EMPTYCLIPBOARD(0x1778,uVar2,puVar3);
  CLOSECLIPBOARD(0x1778);
  *(undefined2 *)0xffe = 0;
  *(undefined4 *)*(undefined4 *)&DAT_1628_2b38 = 0;
  *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b38 + 4) = 0;
  piVar1 = (int *)((int)*(undefined4 *)&DAT_1628_2b38 + 8);
  *piVar1 = *piVar1 + 1;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b38 + 10) = 0;
  return;
}


