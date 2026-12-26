
/* ==== FUN_11e8_0358 @ 11e8:0358 ==== 
 * signature: undefined __stdcall16far FUN_11e8_0358(double * param_1, double * param_2, uint param_3)
 * body: 11e8:0358-11e8:0462;11e8:0464-11e8:04a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_11e8_0358(double *param_1,double *param_2,uint param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  pdVar5 = (double *)param_2;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (_DAT_1628_0f0e == 0) {
    FUN_1370_0a4e();
    *(undefined4 *)param_1 = DAT_1628_1e58;
    *(undefined4 *)((int)(double *)param_1 + 4) = DAT_1628_1e5c;
    *(undefined4 *)param_2 = DAT_1628_1e58;
    *(undefined4 *)((int)pdVar5 + 4) = DAT_1628_1e5c;
    return;
  }
  if ((int)param_3 < 0) {
    param_3 = param_3 + ((0x167 - param_3) / 0x168) * 0x168;
  }
  if (0x167 < (int)param_3) {
    param_3 = param_3 % 0x168;
  }
  uVar8 = DAT_1628_0f10;
  if ((int)param_3 < 0x5b) {
    puVar2 = (undefined4 *)(param_3 * 8 + DAT_1628_0f0e);
    *(undefined4 *)param_2 = *puVar2;
    *(undefined4 *)((int)pdVar5 + 4) = puVar2[1];
    puVar2 = (undefined4 *)(DAT_1628_0f0e + 0x2d8 + param_3 * 8);
  }
  else {
    if (0xb4 < (int)param_3) {
      if ((int)param_3 < 0x10f) {
        iVar3 = (param_3 - 0xb4) * 8;
        *param_2 = -*(double *)(iVar3 + DAT_1628_0f0e);
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        uVar7 = (undefined2)((ulong)_DAT_1628_0f0e >> 0x10);
        iVar4 = (int)_DAT_1628_0f0e;
      }
      else {
        iVar3 = (0x168 - param_3) * 8;
        puVar2 = (undefined4 *)(iVar3 + DAT_1628_0f0e);
        *(undefined4 *)param_2 = *puVar2;
        *(undefined4 *)((int)pdVar5 + 4) = puVar2[1];
        uVar7 = (undefined2)((ulong)_DAT_1628_0f0e >> 0x10);
        iVar4 = (int)_DAT_1628_0f0e;
      }
      *param_1 = -*(double *)(iVar4 + iVar3 + 0x2d8);
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      return;
    }
    iVar3 = (0xb4 - param_3) * 8;
    *param_2 = -*(double *)(iVar3 + DAT_1628_0f0e);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    puVar2 = (undefined4 *)(iVar3 + DAT_1628_0f0e + 0x2d8);
    uVar8 = DAT_1628_0f10;
  }
  *(undefined4 *)param_1 = *puVar2;
  *(undefined4 *)((int)(double *)param_1 + 4) = puVar2[1];
  return;
}


