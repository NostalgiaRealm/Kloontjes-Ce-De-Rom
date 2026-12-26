
/* ==== FUN_1320_0cc0 @ 1320:0cc0 ==== 
 * signature: undefined __stdcall16far FUN_1320_0cc0(int param_1)
 * body: 1320:0cc0-1320:0d54;1320:0d56-1320:0db2
 */

void __stdcall16far FUN_1320_0cc0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  uVar4 = (uint)(*(int *)&DAT_1628_042c != 0);
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_0b8a;
  if ((int)uVar4 < *(int *)(iVar3 + 0x84)) {
    piVar2 = (int *)(uVar4 * 2 + iVar3 + 0xb6);
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x84));
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_0b8a;
  if ((*(uint *)(iVar3 + 0x84) != uVar4) && (*(int *)(iVar3 + 0x84) != 0)) {
    piVar1 = (int *)*(undefined4 *)
                     (uVar4 * 6 + (int)**(undefined4 **)*(undefined4 *)&DAT_1628_2b60 + 6);
    iVar3 = GETMENUITEMCOUNT();
    while (iVar3 != 0) {
      DELETEMENU(0x1778,0x400,iVar3 + -1);
      iVar3 = iVar3 + -1;
    }
    iVar3 = FUN_1320_06ee(0,**(int **)piVar1,(long)piVar1);
    FUN_1320_081e(0,iVar3 << 8,
                  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0xb6 + uVar4 * 2),piVar1);
    FUN_1560_0000();
  }
  return;
}


