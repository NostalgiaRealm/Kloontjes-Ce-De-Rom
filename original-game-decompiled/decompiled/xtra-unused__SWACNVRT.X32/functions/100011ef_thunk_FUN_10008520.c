
/* ==== thunk_FUN_10008520 @ 100011ef ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008520(int param_1, float * param_2, float * param_3, short param_4)
 * body: 100011ef-100011f3
 * thunk to: FUN_10008520
 */

undefined4 thunk_FUN_10008520(int param_1,float *param_2,float *param_3,short param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  short sVar7;
  float *pfVar8;
  
  if ((-1 < param_1) && (param_1 < 2)) {
    pfVar1 = (float *)(&DAT_1006fe90 + param_1 * 0x140);
    fVar3 = param_2[1];
    fVar4 = param_2[2];
    sVar7 = 1;
    pfVar8 = pfVar1;
    if (0 < param_4) {
      do {
        fVar2 = *param_3;
        param_3 = param_3 + 1;
        *pfVar8 = fVar2 * fVar4 + fVar3;
        bVar5 = sVar7 < param_4;
        pfVar8 = pfVar8 + 1;
        sVar7 = sVar7 + 1;
      } while (bVar5);
    }
    if ((int)fVar4 < 1) {
      thunk_FUN_10014420(param_2,pfVar1,pfVar1,0,(int)param_4);
    }
    else {
      thunk_FUN_100143c0(param_2,pfVar1,pfVar1,0,(int)param_4);
    }
    if (((param_1 != 1) && (DAT_1008497c != 0)) &&
       (sVar7 = DAT_10084980, DAT_10084980 < DAT_10084984)) {
      do {
        iVar6 = (int)sVar7;
        sVar7 = sVar7 + 1;
        pfVar1[iVar6] = DAT_10084988;
      } while (sVar7 < DAT_10084984);
    }
    return 1;
  }
  return 0;
}


