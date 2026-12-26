
/* ==== FUN_100061b0 @ 100061b0 ==== 
 * signature: undefined4 __stdcall FUN_100061b0(short * param_1, int * param_2, int param_3)
 * body: 100061b0-100063a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100061b0(short *param_1,int *param_2,int param_3)

{
  short sVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *local_914;
  int local_908;
  int *local_904;
  float local_900 [576];
  
  fVar4 = _DAT_10025318 * 3.051851e-05;
  iVar9 = 0;
  iVar10 = 2 - (uint)(DAT_100242b0 == 3);
  if (0 < iVar10) {
    local_914 = param_1;
    iVar11 = 0;
    do {
      if (DAT_10037458 == 0) {
        pfVar5 = local_900;
        psVar7 = local_914;
        while( true ) {
          sVar1 = *psVar7;
          psVar7 = psVar7 + iVar10;
          fVar2 = (float)(int)sVar1 * fVar4;
          if (&stack0x00000000 <= pfVar5 + 1) break;
          *pfVar5 = fVar2;
          pfVar5 = pfVar5 + 1;
        }
        *pfVar5 = fVar2;
      }
      else {
        psVar7 = param_1 + 1;
        pfVar5 = local_900;
        while( true ) {
          fVar2 = ((float)(int)psVar7[-1] + (float)(int)*psVar7) * fVar4 * 0.5;
          if (&stack0x00000000 <= pfVar5 + 1) break;
          *pfVar5 = fVar2;
          psVar7 = psVar7 + 2;
          pfVar5 = pfVar5 + 1;
        }
        *pfVar5 = fVar2;
      }
      iVar6 = FUN_100124e0(DAT_10037454,
                           (undefined4 *)
                           (*(int *)((int)&DAT_10037460 + iVar11) * 4 +
                           *(int *)((int)&DAT_100768b8 + iVar11)),local_900,0x240,iVar9,&local_908);
      if (iVar6 == 0) {
        return 0;
      }
      local_914 = local_914 + 1;
      iVar9 = iVar9 + 1;
      *(int *)((int)&DAT_10037460 + iVar11) = *(int *)((int)&DAT_10037460 + iVar11) + local_908;
      iVar11 = iVar11 + 4;
    } while (iVar9 < iVar10);
  }
  bVar3 = true;
  if (0 < iVar10) {
    piVar8 = &DAT_10037460;
    do {
      if (*piVar8 < 0x240) {
        bVar3 = false;
      }
      else {
        *piVar8 = 0;
      }
      piVar8 = piVar8 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (bVar3) {
    iVar9 = FUN_100096c0((undefined4 *)&DAT_10024298,(short)DAT_100768b4,&DAT_100768b8,
                         &PTR_DAT_10024288,&local_904);
    if (iVar9 == 0) {
      return 0;
    }
    iVar9 = FUN_10012810(0x10024298,local_904,DAT_100242a4,param_2,param_3,&DAT_1003746c);
    if (iVar9 == 0) {
      return 0;
    }
    DAT_100768b4 = DAT_100768b4 + 1;
    if (DAT_100768b4 == DAT_10024330) {
      DAT_100768b4 = 0;
      DAT_100768b0 = DAT_100768b0 + 1;
    }
  }
  else {
    *param_2 = 0;
  }
  return 1;
}


