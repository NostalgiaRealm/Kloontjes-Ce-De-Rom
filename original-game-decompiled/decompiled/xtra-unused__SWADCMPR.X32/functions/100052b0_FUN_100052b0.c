
/* ==== FUN_100052b0 @ 100052b0 ==== 
 * signature: undefined __cdecl FUN_100052b0(short param_1, float * param_2)
 * body: 100052b0-100053e3
 */

void __cdecl FUN_100052b0(short param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *local_1c;
  int local_18;
  
  iVar7 = 0;
  fVar4 = 0.0;
  fVar3 = 0.0;
  pfVar6 = (float *)&DAT_100123c0;
  do {
    iVar1 = param_1 + iVar7;
    iVar7 = iVar7 + 0x40;
    pfVar5 = pfVar6 + 4;
    fVar4 = (float)(&DAT_1001cd20)[iVar1 + 0x20U & 0x1ff] * pfVar6[3] + fVar4;
    fVar3 = (float)(&DAT_1001cd20)[iVar1 + 0x30U & 0x1ff] * pfVar6[2] +
            (float)(&DAT_1001cd20)[iVar1 + 0x10U & 0x1ff] * *pfVar6 + fVar3;
    pfVar6 = pfVar5;
  } while (iVar7 < 0x200);
  local_18 = 1;
  *param_2 = fVar3;
  param_2[0x10] = fVar4;
  local_1c = param_2 + 0x1f;
  do {
    param_2 = param_2 + 1;
    iVar7 = 0;
    fVar4 = 0.0;
    fVar3 = 0.0;
    pfVar6 = pfVar5;
    do {
      uVar2 = param_1 + local_18 + 0x10 + iVar7;
      pfVar5 = pfVar6 + 4;
      iVar7 = iVar7 + 0x40;
      fVar3 = pfVar6[2] * (float)(&DAT_1001cd20)[param_1 + local_18 + -0x20 + iVar7 & 0x1ff] +
              *pfVar6 * (float)(&DAT_1001cd20)[uVar2 & 0x1ff] + fVar3;
      fVar4 = pfVar6[3] * (float)(&DAT_1001cd20)[param_1 + local_18 + -0x20 + iVar7 & 0x1ff] +
              pfVar6[1] * (float)(&DAT_1001cd20)[uVar2 & 0x1ff] + fVar4;
      pfVar6 = pfVar5;
    } while (iVar7 < 0x200);
    *param_2 = fVar3;
    *local_1c = fVar4;
    local_18 = local_18 + 1;
    local_1c = local_1c + -1;
  } while (local_18 < 0x10);
  return;
}


