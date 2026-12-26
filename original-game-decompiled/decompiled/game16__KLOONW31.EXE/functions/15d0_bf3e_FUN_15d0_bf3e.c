
/* ==== FUN_15d0_bf3e @ 15d0:bf3e ==== 
 * signature: undefined __stdcall16far FUN_15d0_bf3e(int param_1, int param_2)
 * body: 15d0:bf3e-15d0:c04d
 */

void __stdcall16far FUN_15d0_bf3e(int param_1,int param_2)

{
  ulong *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 ***local_c;
  
  if ((param_2 <= param_1) &&
     (iVar3 = FUN_1148_1890(param_2), iVar3 <= *(int *)((int)DAT_1628_2592 + 0x2e))) {
    iVar4 = FUN_1148_1890(param_1);
    uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if ((*(int *)((int)DAT_1628_2592 + 0x2e) < iVar4) ||
       (uVar2 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30),
       *(int *)((int)uVar2 + iVar4 * 4 + -4) != param_1)) {
      iVar4 = iVar4 + -1;
    }
    iVar5 = (iVar4 - iVar3) + 1;
    if (iVar5 != 0) {
      local_c = &local_c;
      for (; iVar3 <= iVar4; iVar3 = iVar3 + 1) {
        FUN_15d0_be5e(0,(undefined2 ****)CONCAT22(unaff_SS,local_c),iVar3);
      }
      uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      iVar4 = iVar4 + 1;
      if (iVar4 <= *(int *)((int)DAT_1628_2592 + 0x2e) + 1) {
        iVar7 = iVar4 * 4;
        iVar3 = (iVar4 - iVar5) * 4;
        do {
          uVar9 = (undefined2)
                  ((ulong)*(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30) >> 0x10);
          iVar6 = (int)*(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30);
          *(undefined4 *)(iVar3 + iVar6 + -4) = *(undefined4 *)(iVar6 + iVar7 + -4);
          iVar7 = iVar7 + 4;
          iVar3 = iVar3 + 4;
          uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
          iVar4 = iVar4 + 1;
        } while (iVar4 <= *(int *)((int)DAT_1628_2592 + 0x2e) + 1);
      }
      *(int *)((int)DAT_1628_2592 + 0x2e) = *(int *)((int)DAT_1628_2592 + 0x2e) - iVar5;
      uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      puVar1 = (ulong *)*(undefined4 *)((int)DAT_1628_2592 + 0x30);
      FUN_1078_02d4(1,(ulong)(uint)((*(int *)((int)DAT_1628_2592 + 0x2e) + 1) * 4),(ulong *)puVar1,
                    (int)((ulong)puVar1 >> 0x10));
      FUN_1198_0544(DAT_1628_2592);
      FUN_15d0_bc06();
    }
  }
  return;
}


