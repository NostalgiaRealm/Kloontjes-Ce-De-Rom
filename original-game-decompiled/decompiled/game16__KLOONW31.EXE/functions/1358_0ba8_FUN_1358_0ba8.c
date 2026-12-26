
/* ==== FUN_1358_0ba8 @ 1358:0ba8 ==== 
 * signature: undefined __cdecl16far FUN_1358_0ba8(void)
 * body: 1358:0ba8-1358:0c92;1358:0c94-1358:0cd8
 */

void __cdecl16far FUN_1358_0ba8(void)

{
  int *piVar1;
  int iVar2;
  ulong *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  long lVar9;
  ulong *puVar10;
  
  uVar8 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar6 = (int)DAT_1628_2b18;
  iVar7 = *(int *)(iVar6 + 0x32);
  iVar2 = *(int *)(iVar6 + 0x30);
  puVar3 = (ulong *)*(undefined4 *)(iVar6 + 100);
  puVar10 = (ulong *)puVar3;
  iVar6 = (int)((ulong)puVar3 >> 0x10);
  lVar9 = FUN_1010_010a((int)puVar10,iVar6);
  uVar4 = (uint)lVar9;
  uVar5 = (int)((ulong)lVar9 >> 0x10) - (uint)(uVar4 < 10);
  *(undefined2 *)((int)DAT_1628_0f7e + 0xe4) =
       (int)(CONCAT12(((int)uVar5 >> 1 & 1U) != 0,(int)(CONCAT12((uVar5 & 1) != 0,uVar4 - 10) >> 1))
            >> 1);
  if ((uVar4 + 4 & 0x8000) == 0) {
    uVar4 = FUN_10c0_00f4(lVar9 + 4,puVar10,iVar6);
    if ((char)uVar4 != '\0') {
      *(int *)*puVar3 = *(int *)*puVar3 + 4;
      *(int *)(*(int *)((int)DAT_1628_0f7e + 0xe4) * 4 + (int)*puVar3 + 0xc) = iVar7;
      *(int *)(*(int *)((int)DAT_1628_0f7e + 0xe4) * 4 + (int)*puVar3 + 10) = iVar2;
      if (*(int *)((int)DAT_1628_0f7e + 0xe4) == 0) {
        *(int *)((int)*puVar3 + 8) = iVar7;
        uVar8 = (undefined2)(*puVar3 >> 0x10);
        iVar7 = (int)*puVar3;
        *(undefined2 *)(iVar7 + 4) = *(undefined2 *)(iVar7 + 8);
        *(int *)((int)*puVar3 + 6) = iVar2;
        uVar8 = (undefined2)(*puVar3 >> 0x10);
        iVar7 = (int)*puVar3;
        *(undefined2 *)(iVar7 + 2) = *(undefined2 *)(iVar7 + 6);
      }
      else {
        uVar8 = (undefined2)(*puVar3 >> 0x10);
        iVar6 = (int)*puVar3;
        if (iVar7 < *(int *)(iVar6 + 4)) {
          *(int *)(iVar6 + 4) = iVar7;
        }
        else if (*(int *)(iVar6 + 8) < iVar7) {
          *(int *)(iVar6 + 8) = iVar7;
        }
        uVar8 = (undefined2)(*puVar3 >> 0x10);
        iVar7 = (int)*puVar3;
        if (iVar2 < *(int *)(iVar7 + 2)) {
          *(int *)(iVar7 + 2) = iVar2;
        }
        else if (*(int *)(iVar7 + 6) < iVar2) {
          *(int *)(iVar7 + 6) = iVar2;
        }
      }
      piVar1 = (int *)((int)DAT_1628_0f7e + 0xe4);
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}


