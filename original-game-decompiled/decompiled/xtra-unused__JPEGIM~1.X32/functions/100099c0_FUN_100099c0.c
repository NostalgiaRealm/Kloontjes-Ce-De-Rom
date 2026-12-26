
/* ==== FUN_100099c0 @ 100099c0 ==== 
 * signature: undefined __cdecl FUN_100099c0(int * param_1)
 * body: 100099c0-10009c1a
 */

void __cdecl FUN_100099c0(int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint *puVar4;
  double *pdVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  short *psVar10;
  double *pdVar11;
  int local_1c;
  int local_18;
  code *local_14;
  int *local_10;
  int local_c;
  
  local_18 = param_1[0x33];
  local_1c = 0;
  local_14 = (code *)0x0;
  local_c = 0;
  if (0 < param_1[9]) {
    local_10 = (int *)(param_1[0x68] + 0x2c);
    do {
      switch(*(undefined4 *)(local_18 + 0x24)) {
      case 1:
        local_14 = FUN_1000ec10;
        local_1c = 0;
        break;
      case 2:
        local_14 = FUN_1000e9c0;
        local_1c = 0;
        break;
      default:
        *(undefined4 *)(*param_1 + 0x14) = 6;
        *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(local_18 + 0x24);
        (**(code **)*param_1)(param_1);
        break;
      case 4:
        local_14 = FUN_1000e580;
        local_1c = 0;
        break;
      case 8:
        iVar1 = param_1[0x11];
        if (iVar1 == 0) {
          local_14 = FUN_1000de60;
          local_1c = 0;
        }
        else if (iVar1 == 1) {
          local_14 = FUN_1000d9c0;
          local_1c = 1;
        }
        else if (iVar1 == 2) {
          local_14 = FUN_1000d560;
          local_1c = 2;
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x2d;
          (**(code **)*param_1)(param_1);
        }
      }
      local_10[-10] = (int)local_14;
      if (((*(char *)(local_18 + 0x30) != '\0') && (*local_10 != local_1c)) &&
         (iVar1 = *(int *)(local_18 + 0x4c), iVar1 != 0)) {
        *local_10 = local_1c;
        if (local_1c == 0) {
          puVar4 = *(uint **)(local_18 + 0x50);
          piVar9 = &DAT_100135d8;
          do {
            iVar2 = *piVar9;
            piVar9 = piVar9 + 1;
            *puVar4 = (uint)*(ushort *)(iVar1 + iVar2 * 2);
            puVar4 = puVar4 + 1;
          } while (piVar9 < &DAT_100136d8);
        }
        else if (local_1c == 1) {
          piVar8 = &DAT_100135d8;
          piVar9 = *(int **)(local_18 + 0x50);
          psVar10 = &DAT_10013918;
          do {
            iVar2 = *piVar8;
            piVar8 = piVar8 + 1;
            *piVar9 = (int)*(short *)(iVar1 + iVar2 * 2) * (int)*psVar10 + 0x800 >> 0xc;
            piVar9 = piVar9 + 1;
            psVar10 = psVar10 + 1;
          } while (piVar8 < &DAT_100136d8);
        }
        else if (local_1c == 2) {
          pdVar5 = (double *)&DAT_10013998;
          piVar9 = &DAT_100135d8;
          pfVar6 = *(float **)(local_18 + 0x50);
          do {
            pfVar7 = pfVar6;
            pdVar11 = (double *)&DAT_10013998;
            while( true ) {
              iVar2 = *piVar9;
              piVar9 = piVar9 + 1;
              pfVar6 = pfVar7 + 1;
              fVar3 = (float)*(ushort *)(iVar1 + iVar2 * 2) * (float)*pdVar11 * (float)*pdVar5;
              if (&UNK_100139d7 < pdVar11 + 1) break;
              *pfVar7 = fVar3;
              pfVar7 = pfVar6;
              pdVar11 = pdVar11 + 1;
            }
            *pfVar7 = fVar3;
            pdVar5 = pdVar5 + 1;
          } while (pdVar5 < &DAT_100139d8);
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x2d;
          (**(code **)*param_1)(param_1);
        }
      }
      local_c = local_c + 1;
      local_10 = local_10 + 1;
      local_18 = local_18 + 0x54;
    } while (local_c < param_1[9]);
  }
  return;
}


