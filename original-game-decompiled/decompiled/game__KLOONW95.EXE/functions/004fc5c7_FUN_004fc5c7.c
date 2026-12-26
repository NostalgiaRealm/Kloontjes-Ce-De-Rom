
/* ==== FUN_004fc5c7 @ 004fc5c7 ==== 
 * signature: undefined __stdcall FUN_004fc5c7(int param_1, short * param_2, uint * param_3)
 * body: 004fc5c7-004fc698
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fc5c7(int param_1,short *param_2,uint *param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DAT_005365d0;
  if ((param_1 != 0) || ((*(byte *)(**(int **)(DAT_005365d0 + 0x82) + 0x15) & 1) != 0)) {
    if (param_2 != (short *)0x0) {
      param_3 = (uint *)FUN_004da193(param_2[1],*param_2,param_2[3],param_2[2]);
    }
    if (param_3 != (uint *)0x0) {
      FUN_004d726a(param_3,DAT_0052ade4);
      FUN_004db166((&DAT_005364d0)[*(short *)(iVar3 + 0x5a)],DAT_0052ade4);
      FUN_004db0b3(*(HWND *)(**(int **)(iVar3 + 0x82) + 0x10),DAT_0052ade4);
      piVar2 = *(int **)(iVar3 + 0x7a);
      if (param_1 == 0) {
        FUN_004d7543(piVar2,DAT_0052ade4,piVar2);
      }
      else {
        FUN_004d7755(piVar2,DAT_0052ade4,piVar2);
        pbVar1 = (byte *)(**(int **)(iVar3 + 0x82) + 0x15);
        *pbVar1 = *pbVar1 | 1;
        _DAT_005280c0 = 0xffff;
        DAT_00536f8e._0_1_ = (byte)DAT_00536f8e | 0x40;
      }
      if (param_2 != (short *)0x0) {
        FUN_004da211(param_3);
      }
    }
  }
  return;
}


