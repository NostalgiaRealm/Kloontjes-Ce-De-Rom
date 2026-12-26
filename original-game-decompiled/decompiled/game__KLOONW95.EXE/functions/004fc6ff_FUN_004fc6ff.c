
/* ==== FUN_004fc6ff @ 004fc6ff ==== 
 * signature: undefined __stdcall FUN_004fc6ff(int param_1, int param_2, undefined4 param_3, uint param_4)
 * body: 004fc6ff-004fc7bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fc6ff(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  short sVar9;
  
  uVar2 = DAT_0052b278;
  uVar3 = _DAT_0052b27c;
  if ((param_1 == DAT_005371b4) && (param_2 == 3)) {
    uVar7 = param_4 & 0xffff;
    uVar4 = param_4 >> 0x10;
    if (DAT_0052b278 == 0x80000000) {
      DAT_0052b278 = uVar7;
      _DAT_0052b27c = uVar4;
    }
    iVar6 = uVar7 - DAT_0052b278;
    iVar5 = uVar4 - _DAT_0052b27c;
    if ((iVar6 != 0) || (uVar2 = DAT_0052b278, uVar3 = _DAT_0052b27c, iVar5 != 0)) {
      for (iVar1 = *DAT_005373e4; uVar2 = uVar7, uVar3 = uVar4, iVar1 != 0;
          iVar1 = *(int *)(iVar1 + 0x90)) {
        sVar8 = (short)iVar6;
        sVar9 = (short)iVar5;
        FUN_004d761e(*(int **)(iVar1 + 0x7a),sVar8,sVar9);
        FUN_004d761e(*(int **)(iVar1 + 0x72),sVar8,sVar9);
        FUN_004d761e(*(int **)(iVar1 + 0x76),sVar8,sVar9);
      }
    }
  }
  _DAT_0052b27c = uVar3;
  DAT_0052b278 = uVar2;
  return;
}


