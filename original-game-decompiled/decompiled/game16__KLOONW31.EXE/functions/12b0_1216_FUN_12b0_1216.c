
/* ==== FUN_12b0_1216 @ 12b0:1216 ==== 
 * signature: int __stdcall16far FUN_12b0_1216(int param_1, int param_2, ulong param_3, int * param_4)
 * body: 12b0:1216-12b0:12e0;12b0:12e2-12b0:13c2
 */

int __stdcall16far FUN_12b0_1216(int param_1,int param_2,ulong param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  int extraout_DX;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  int *piVar9;
  undefined4 uVar10;
  int local_c;
  long local_a;
  
  local_c = 0;
  local_a = 0;
  lVar8 = GLOBALLOCK();
  uVar4 = (undefined2)((ulong)lVar8 >> 0x10);
  iVar1 = (int)lVar8;
  uVar6 = 0x1778;
  if (lVar8 != 0) {
    if (*(int *)(iVar1 + 10) != 0) {
      DELETEDC();
      *(undefined2 *)(iVar1 + 10) = 0;
    }
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfbbf;
    *(ulong *)(iVar1 + 0xc) = *(ulong *)(iVar1 + 0xc) | param_3 | 0x100;
    FUN_12b0_1048(iVar1,uVar4,param_4);
    iVar5 = extraout_DX;
    iVar2 = FUN_12c8_003e();
    FUN_1260_01de(1,0,iVar2,iVar5);
    FUN_12b0_05a2();
    local_c = FUN_12b0_0fd6();
    FUN_12b0_05a2();
    uVar6 = 0x1260;
    FUN_1260_01de(1,1,iVar2,iVar5);
    if (param_1 == 0) {
      if (local_c != 0) {
        FUN_12b0_081a((uint)((param_3 & 0x400) != 0),lVar8,(undefined4 *)param_4);
      }
    }
    else {
      uVar6 = 0x1338;
      FUN_1338_02ae(lVar8,param_4);
    }
    uVar7 = uVar6;
    if ((param_2 == 0) && (*(int *)(iVar1 + 10) != 0)) {
      uVar7 = 0x1778;
      DELETEDC(uVar6,*(undefined2 *)(iVar1 + 10));
      *(undefined2 *)(iVar1 + 10) = 0;
    }
    uVar6 = uVar7;
    if (DAT_1628_052c != 0) {
      uVar6 = 0x1778;
      DELETEDC(uVar7,DAT_1628_052c);
      DAT_1628_052c = 0;
    }
    uVar7 = uVar6;
    if (*(int *)(iVar1 + 6) != 0) {
      uVar7 = 0x1778;
      local_a = GLOBALLOCK(uVar6,*(undefined2 *)(iVar1 + 6));
    }
    if (*(int *)(iVar1 + 8) != 0) {
      uVar6 = *(undefined2 *)(iVar1 + 8);
      piVar9 = (int *)GLOBALLOCK(uVar7,uVar6);
      uVar7 = (undefined2)((ulong)piVar9 >> 0x10);
      piVar3 = (int *)piVar9;
      uVar10 = CONCAT22(uVar6,uVar7);
      DAT_1628_052c =
           CREATEIC(0x1778,local_a,(int)piVar3 + piVar3[2],uVar7,(int)piVar3 + piVar3[1],uVar7,
                    (int)piVar3 + *piVar9);
      uVar7 = 0x1778;
      GLOBALUNLOCK(0x1778,*(undefined2 *)(iVar1 + 8),uVar10);
    }
    uVar6 = uVar7;
    if (local_a != 0) {
      uVar6 = 0x1778;
      GLOBALUNLOCK(uVar7,*(undefined2 *)(iVar1 + 6));
    }
  }
  if (lVar8 != 0) {
    GLOBALUNLOCK(uVar6,DAT_1628_273c);
  }
  return local_c;
}


