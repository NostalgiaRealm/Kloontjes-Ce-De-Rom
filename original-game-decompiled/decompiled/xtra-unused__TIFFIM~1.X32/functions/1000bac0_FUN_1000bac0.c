
/* ==== FUN_1000bac0 @ 1000bac0 ==== 
 * signature: undefined __cdecl FUN_1000bac0(undefined4 * param_1)
 * body: 1000bac0-1000bc2f
 */

void __cdecl FUN_1000bac0(undefined4 *param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint local_8;
  
  uVar8 = *(uint *)param_1[0x32];
  iVar9 = *(int *)param_1[0x31];
  uVar4 = FUN_10008ed0((int)param_1,1);
  if ((int)uVar4 < 0x2001) {
    local_8 = (uint)(0x2000 / (longlong)(int)uVar4);
    uVar4 = local_8 * uVar4;
  }
  else {
    local_8 = 1;
  }
  if (local_8 < (uint)param_1[0x14]) {
    uVar5 = ((uVar8 - 1) + uVar4) / uVar4;
    puVar6 = (uint *)FUN_10009a50(param_1,uVar5 << 2);
    piVar7 = (int *)FUN_10009a50(param_1,uVar5 << 2);
    if (puVar6 != (uint *)0x0) {
      uVar1 = uVar5;
      puVar2 = puVar6;
      piVar3 = piVar7;
      if (piVar7 != (int *)0x0) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          if (uVar8 < uVar4) {
            uVar4 = uVar8;
          }
          *puVar2 = uVar4;
          uVar8 = uVar8 - uVar4;
          *piVar3 = iVar9;
          iVar9 = iVar9 + uVar4;
          puVar2 = puVar2 + 1;
          piVar3 = piVar3 + 1;
        }
        param_1[0x30] = uVar5;
        param_1[0x2f] = uVar5;
        FUN_100074a0((int)param_1,0x116);
        FUN_100097b0((HGLOBAL)param_1[0x32]);
        FUN_100097b0((HGLOBAL)param_1[0x31]);
        param_1[0x32] = puVar6;
        param_1[0x31] = piVar7;
        return;
      }
      if (puVar6 != (uint *)0x0) {
        FUN_100097b0(puVar6);
      }
    }
    if (piVar7 != (int *)0x0) {
      FUN_100097b0(piVar7);
    }
  }
  return;
}


