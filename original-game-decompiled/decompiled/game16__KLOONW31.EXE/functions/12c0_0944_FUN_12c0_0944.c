
/* ==== FUN_12c0_0944 @ 12c0:0944 ==== 
 * signature: undefined __cdecl16far FUN_12c0_0944(void)
 * body: 12c0:0944-12c0:09c2
 */

void __cdecl16far FUN_12c0_0944(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)&UINT_1628_1628;
  if (*(int *)0xffe == 0) {
    uVar4 = *(undefined2 *)&DAT_1628_2bf6;
    iVar2 = OPENCLIPBOARD();
    if (iVar2 != 0) {
      *(undefined4 *)*(undefined4 *)&DAT_1628_2b38 = 0;
      *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b38 + 4) = 0;
      piVar1 = (int *)((int)*(undefined4 *)&DAT_1628_2b38 + 8);
      *piVar1 = *piVar1 + 1;
      iVar2 = 0;
      *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b38 + 10) = 0;
      do {
        iVar2 = ENUMCLIPBOARDFORMATS(0x1778,iVar2,uVar4,puVar5);
        if (iVar2 == 0) break;
        iVar3 = (*(code *)*(undefined2 *)0xbe)(0x1778,0,0,0,0,*(undefined2 *)&DAT_1628_0f82,iVar2,2)
        ;
      } while (iVar3 == 0);
      *(undefined2 *)0xffe = 1;
      CLOSECLIPBOARD(0x1778);
      *(undefined2 *)0xffe = 0;
    }
  }
  return;
}


