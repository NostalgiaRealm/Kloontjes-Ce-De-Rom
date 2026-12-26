
/* ==== FUN_15e8_cdfe @ 15e8:cdfe ==== 
 * signature: int __stdcall16far FUN_15e8_cdfe(int param_1, undefined4 param_2, int param_3)
 * body: 15e8:cdfe-15e8:cfc8;15e8:cfca-15e8:cfd4
 */

int __stdcall16far FUN_15e8_cdfe(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  int iVar12;
  int local_12;
  
  uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbce2 >> 0x10);
  iVar8 = (int)*(undefined4 *)*(undefined4 *)0xbce2;
  piVar2 = (int *)*(int *)(param_3 * 0x16 + iVar8 + 0x1e);
  uVar9 = *(undefined2 *)(param_3 * 0x16 + iVar8 + 0x20);
  iVar8 = (int)param_2;
  iVar12 = (int)((ulong)param_2 >> 0x10);
  if ((*(long *)((int)*(undefined4 *)piVar2 + 0x20) == -1) || (param_1 == 1)) {
    uVar11 = FUN_15c8_ebb4(0x4c6e616d,param_2);
    iVar6 = FUN_15d0_1106(iVar8,iVar12);
    if (iVar6 != 0) {
      return iVar6;
    }
    *(undefined4 *)((int)*(undefined4 *)piVar2 + 0x20) = uVar11;
    pbVar1 = (byte *)((int)*(undefined4 *)piVar2 + 0x26);
    *pbVar1 = *pbVar1 | 4;
  }
  uVar10 = (undefined2)((ulong)*(undefined4 *)piVar2 >> 0x10);
  iVar6 = (int)*(undefined4 *)piVar2;
  if (((*(byte *)(iVar6 + 0x26) & 0x40) != 0) &&
     ((((int)*(undefined4 *)(iVar6 + 0x1c) == -1 && (*(int *)(iVar6 + 0x1e) == -1)) ||
      (param_1 == 1)))) {
    uVar11 = FUN_15c8_ebb4(0x4c76616c,param_2);
    iVar6 = FUN_15d0_1106(iVar8,iVar12);
    if (iVar6 != 0) {
      return iVar6;
    }
    *(undefined4 *)((int)*(undefined4 *)piVar2 + 0x1c) = uVar11;
    pbVar1 = (byte *)((int)*(undefined4 *)piVar2 + 0x26);
    *pbVar1 = *pbVar1 | 4;
  }
  lVar4 = *(long *)((int)*(undefined4 *)piVar2 + 8);
  local_12 = 0;
  if (0 < lVar4) {
    iVar6 = 0;
    do {
      uVar10 = (undefined2)((ulong)*(undefined4 *)piVar2 >> 0x10);
      iVar7 = (int)*(undefined4 *)piVar2 + iVar6;
      lVar5 = *(long *)(iVar7 + 100);
      if (*(int *)(iVar7 + 0x62) != 0 || (undefined4 *)*(int *)(iVar7 + 0x60) != (undefined4 *)0x0)
      {
        uVar11 = *(undefined4 *)*(int *)(iVar7 + 0x60);
        if ((*(byte *)((int)uVar11 + 0x26) & 0x81) == 0) {
          if ((lVar5 == -1) || (param_1 == 1)) {
            uVar11 = FUN_15c8_ebb4(0x4c736372,param_2);
            iVar7 = FUN_15d0_1106(iVar8,iVar12);
            if (iVar7 != 0) {
              return iVar7;
            }
            iVar7 = *piVar2;
            iVar3 = piVar2[1];
            *(undefined4 *)(iVar7 + iVar6 + 100) = uVar11;
            pbVar1 = (byte *)(iVar7 + iVar6 + 0x68);
            *pbVar1 = *pbVar1 | 4;
          }
        }
        else if (lVar5 != -1) {
          FUN_15c8_f020(lVar5,param_2);
          *(undefined4 *)((int)*(undefined4 *)piVar2 + iVar6 + 100) = 0xffffffff;
        }
      }
      iVar6 = iVar6 + 0xc;
      local_12 = local_12 + 1;
    } while (local_12 < lVar4);
  }
  return 0;
}


