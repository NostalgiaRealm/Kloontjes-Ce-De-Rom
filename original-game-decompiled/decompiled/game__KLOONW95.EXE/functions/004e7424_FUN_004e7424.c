
/* ==== FUN_004e7424 @ 004e7424 ==== 
 * signature: undefined __stdcall FUN_004e7424(int * param_1, int param_2)
 * body: 004e7424-004e7557
 */

void FUN_004e7424(int *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  uint local_8;
  
  if (param_1 != (int *)0x0) {
    puVar3 = (undefined4 *)FUN_004591b0(param_1,param_2);
    uVar4 = FUN_004e7770(param_1,param_2);
    uVar5 = FUN_005030cf(*puVar3);
    *puVar3 = uVar5;
    uVar5 = FUN_005030cf(puVar3[1]);
    puVar3[1] = uVar5;
    if (0 < (int)uVar4) {
      puVar9 = puVar3 + 10;
      do {
        uVar5 = FUN_005030cf(*puVar9);
        *puVar9 = uVar5;
        puVar9 = puVar9 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    uVar5 = FUN_005030cf(puVar3[5]);
    puVar3[5] = uVar5;
    uVar5 = FUN_005030cf(puVar3[6]);
    puVar3[6] = uVar5;
    uVar5 = FUN_005030cf(puVar3[7]);
    puVar3[7] = uVar5;
    uVar5 = FUN_005030cf(puVar3[8]);
    puVar3[8] = uVar5;
    uVar5 = FUN_005030cf(puVar3[9]);
    puVar3[9] = uVar5;
    uVar5 = FUN_005030cf(puVar3[4]);
    puVar3[4] = uVar5;
    uVar5 = FUN_005030cf(puVar3[3]);
    puVar3[3] = uVar5;
    uVar5 = FUN_005030cf(puVar3[2]);
    puVar3[2] = uVar5;
    local_8 = FUN_004e787a(param_1,param_2);
    if (0 < (int)local_8) {
      iVar10 = 0;
      do {
        iVar6 = FUN_004591b0(param_1,param_2 + 1);
        puVar1 = (undefined2 *)(iVar10 + iVar6);
        uVar2 = FUN_005030fa(*(undefined2 *)(iVar10 + 2 + iVar6));
        puVar1[1] = uVar2;
        uVar2 = FUN_005030fa(*puVar1);
        *puVar1 = uVar2;
        iVar6 = *(int *)(puVar1 + 2);
        uVar5 = FUN_005030cf(iVar6);
        *(undefined4 *)(puVar1 + 2) = uVar5;
        if (iVar6 != 0) {
          iVar7 = FUN_0045918d(param_1,iVar6);
          if (0 < iVar7) {
            pbVar8 = (byte *)FUN_004591b0(param_1,iVar6);
            FUN_004a7730(pbVar8,pbVar8,(short)iVar7);
          }
        }
        iVar10 = iVar10 + 8;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
  }
  return;
}


