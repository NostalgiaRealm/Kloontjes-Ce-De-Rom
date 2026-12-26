
/* ==== FUN_1148_1890 @ 1148:1890 ==== 
 * signature: int __stdcall16far FUN_1148_1890(int param_1)
 * body: 1148:1890-1148:18ce;1148:18d0-1148:18e2
 */

int __stdcall16far FUN_1148_1890(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  iVar2 = 0;
  uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar3 = (int)DAT_1628_2592;
  if (0 < *(int *)(iVar3 + 0x2e)) {
    puVar1 = (undefined2 *)*(undefined4 *)(iVar3 + 0x30);
    piVar4 = (int *)*puVar1;
    do {
      if (param_1 <= *piVar4) goto LAB_1148_18dc;
      piVar4 = piVar4 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar3 + 0x2e));
  }
  iVar2 = *(int *)(iVar3 + 0x2e);
LAB_1148_18dc:
  return iVar2 + 1;
}


