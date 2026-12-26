
/* ==== FUN_15d0_bcac @ 15d0:bcac ==== 
 * signature: int __stdcall16far FUN_15d0_bcac(int param_1)
 * body: 15d0:bcac-15d0:bd82
 */

int __stdcall16far FUN_15d0_bcac(int param_1)

{
  ulong *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  
  iVar3 = FUN_1148_1890(param_1);
  uVar7 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar5 = (int)DAT_1628_2592;
  if ((*(int *)(iVar5 + 0x2e) < iVar3) ||
     (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x30) + iVar3 * 4 + -4) != param_1)) {
    *(int *)(iVar5 + 0x2e) = *(int *)(iVar5 + 0x2e) + 1;
    uVar7 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    puVar1 = (ulong *)*(undefined4 *)((int)DAT_1628_2592 + 0x30);
    FUN_1078_02d4(1,(ulong)(uint)((*(int *)((int)DAT_1628_2592 + 0x2e) + 1) * 4),(ulong *)puVar1,
                  (int)((ulong)puVar1 >> 0x10));
    if (DAT_1628_11b2 != 0) {
      return -1;
    }
    iVar5 = *(int *)((int)DAT_1628_2592 + 0x2e);
    if (iVar3 <= iVar5) {
      iVar4 = iVar5 << 2;
      iVar5 = (iVar5 - iVar3) + 1;
      do {
        uVar2 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30);
        uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
        puVar6 = (undefined4 *)((int)uVar2 + iVar4);
        *puVar6 = puVar6[-1];
        iVar4 = iVar4 + -4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar2 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30);
    *(int *)(iVar3 * 4 + (int)uVar2 + -4) = param_1;
    uVar2 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30);
    uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar5 = (int)uVar2 + iVar3 * 4;
    *(undefined2 *)(iVar5 + -2) = *(undefined2 *)(iVar5 + 2);
    FUN_15d0_bc06();
  }
  return iVar3;
}


