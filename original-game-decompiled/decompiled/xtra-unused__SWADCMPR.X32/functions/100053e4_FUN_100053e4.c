
/* ==== FUN_100053e4 @ 100053e4 ==== 
 * signature: undefined __cdecl FUN_100053e4(short param_1, float * param_2, float * param_3)
 * body: 100053e4-100055e7
 */

void __cdecl FUN_100053e4(short param_1,float *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  float *local_34;
  float *local_30;
  int local_2c;
  int local_28;
  
  iVar8 = 0;
  fVar5 = 0.0;
  fVar4 = 0.0;
  fVar3 = 0.0;
  fVar2 = 0.0;
  pfVar10 = (float *)&DAT_100123c0;
  do {
    iVar1 = iVar8 + param_1;
    iVar8 = iVar8 + 0x40;
    uVar6 = iVar1 + 0x10U & 0x1ff;
    uVar7 = iVar1 + 0x20U & 0x1ff;
    uVar11 = iVar1 + 0x30U & 0x1ff;
    fVar3 = (float)(&DAT_1001cd20)[uVar7] * pfVar10[3] + fVar3;
    fVar2 = (float)(&DAT_1001cd20)[uVar11] * pfVar10[2] +
            (float)(&DAT_1001cd20)[uVar6] * *pfVar10 + fVar2;
    pfVar9 = pfVar10 + 4;
    fVar5 = (float)(&DAT_1001d520)[uVar7] * pfVar10[3] + fVar5;
    fVar4 = (float)(&DAT_1001d520)[uVar11] * pfVar10[2] +
            (float)(&DAT_1001d520)[uVar6] * *pfVar10 + fVar4;
    pfVar10 = pfVar9;
  } while (iVar8 < 0x200);
  *param_2 = fVar2;
  *param_3 = fVar4;
  param_2[0x10] = fVar3;
  param_3[0x10] = fVar5;
  local_30 = param_2 + 0x1f;
  local_2c = 1;
  local_34 = param_3 + 0x1f;
  do {
    param_2 = param_2 + 1;
    param_3 = param_3 + 1;
    fVar5 = 0.0;
    fVar4 = 0.0;
    fVar3 = 0.0;
    fVar2 = 0.0;
    local_28 = 0;
    pfVar10 = pfVar9;
    do {
      iVar8 = local_28 + 0x40;
      uVar6 = local_28 + 0x10 + param_1 + local_2c & 0x1ff;
      uVar7 = local_28 + 0x20 + param_1 + local_2c & 0x1ff;
      fVar2 = (float)(&DAT_1001cd20)[uVar7] * pfVar10[2] +
              (float)(&DAT_1001cd20)[uVar6] * *pfVar10 + fVar2;
      fVar3 = (float)(&DAT_1001cd20)[uVar7] * pfVar10[3] +
              (float)(&DAT_1001cd20)[uVar6] * pfVar10[1] + fVar3;
      pfVar9 = pfVar10 + 4;
      fVar4 = (float)(&DAT_1001d520)[uVar7] * pfVar10[2] +
              (float)(&DAT_1001d520)[uVar6] * *pfVar10 + fVar4;
      fVar5 = (float)(&DAT_1001d520)[uVar7] * pfVar10[3] +
              (float)(&DAT_1001d520)[uVar6] * pfVar10[1] + fVar5;
      pfVar10 = pfVar9;
      local_28 = iVar8;
    } while (iVar8 < 0x200);
    *param_2 = fVar2;
    *local_30 = fVar3;
    *param_3 = fVar4;
    *local_34 = fVar5;
    local_30 = local_30 + -1;
    local_2c = local_2c + 1;
    local_34 = local_34 + -1;
  } while (local_2c < 0x10);
  return;
}


