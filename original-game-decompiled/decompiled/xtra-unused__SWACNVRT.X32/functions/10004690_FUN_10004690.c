
/* ==== FUN_10004690 @ 10004690 ==== 
 * signature: undefined4 __stdcall FUN_10004690(int * param_1)
 * body: 10004690-1000498c
 */

undefined4 FUN_10004690(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  short *psVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  code *pcVar9;
  undefined4 uVar10;
  short *psVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 extraout_ST1;
  longlong lVar15;
  short sVar16;
  short local_7c;
  short local_7a;
  int local_78;
  short *local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  int local_64;
  undefined2 *local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_4c;
  HANDLE local_48;
  DWORD local_44;
  double local_40;
  int local_38 [14];
  
  uVar10 = 0;
  local_4c = *param_1;
  local_64 = 0;
  local_48 = *(HANDLE *)(local_4c + 0x18);
  fVar12 = (float10)*(int *)(local_4c + 8);
  local_6c = param_1[1];
  local_40 = (double)(ulonglong)*(uint *)(param_1[4] + 4);
  sVar16 = 1;
  fVar13 = (float10)(longlong)local_40;
  psVar3 = &local_7a;
  local_54 = local_6c;
  if (DAT_1008c9ec == 0) {
    fVar14 = fVar12 / fVar13;
  }
  else {
    sVar16 = 1;
    fVar14 = FUN_10023b7b();
    fVar13 = extraout_ST1;
  }
  local_40 = (double)fVar14;
  piVar4 = thunk_FUN_10005030(local_38,SUB84((double)fVar13,0),
                              (uint)((ulonglong)(double)fVar13 >> 0x20),&local_7c,
                              SUB84((double)fVar12,0),(int)((ulonglong)(double)fVar12 >> 0x20),
                              psVar3,sVar16);
  if (piVar4 == (int *)0x0) {
    uVar10 = 0x80040014;
  }
  else {
    local_74 = GlobalAlloc(0,(uint)*(ushort *)(param_1[4] + 2) * (int)local_7c * 2);
    if (local_7a <= local_7c) {
      local_7a = local_7c;
    }
    local_60 = GlobalAlloc(0,local_7a * 2 + 0x28);
    pcVar9 = GlobalFree_exref;
    if (local_74 != (short *)0x0) {
      if (local_60 != (undefined2 *)0x0) {
        local_68 = 1;
        local_5c = 1;
        do {
          uVar10 = 0;
          if ((local_6c < 1) || ((int)local_68 < 1)) goto LAB_1000491a;
          if (local_5c == 0) goto LAB_10004921;
          local_78 = (int)local_7c;
          if (local_6c < local_78) {
            local_78 = local_6c;
          }
          mmioSeek((HMMIO)param_1[3],
                   (uint)*(ushort *)(param_1[4] + 2) * param_1[5] * local_64 + param_1[6],0);
          local_68 = mmioRead((HMMIO)param_1[3],(HPSTR)local_74,
                              (uint)*(ushort *)(param_1[4] + 2) * param_1[5] * local_78);
          if (local_68 == 0xffffffff) {
            return 0x80040014;
          }
          uVar1 = *(ushort *)(param_1[4] + 2);
          if (*(ushort *)(param_1[4] + 0xc) / uVar1 == 1) {
            thunk_FUN_10003bf0((int)local_74,(uint)uVar1 * local_78);
          }
          uVar5 = local_68 / ((uint)*(ushort *)(param_1[4] + 2) * param_1[5]);
          if ((*(ushort *)(param_1[4] + 2) == 2) &&
             (psVar3 = local_74 + 1, psVar8 = local_74, psVar11 = local_74, uVar2 = uVar5,
             0 < (int)uVar5)) {
            do {
              local_70 = uVar2;
              local_70 = local_70 - 1;
              *psVar11 = (short)((int)*psVar8 + (int)*psVar3 >> 1);
              psVar8 = psVar8 + 2;
              psVar3 = psVar3 + 2;
              psVar11 = psVar11 + 1;
              uVar2 = local_70;
            } while (local_70 != 0);
          }
          iVar6 = thunk_FUN_10005360(local_38,local_74,uVar5,local_60,&local_58);
          if (iVar6 == 0) {
            uVar10 = 0x80040014;
            goto LAB_1000491a;
          }
          local_5c = WriteFile(local_48,local_60,local_58 * 2,&local_44,(LPOVERLAPPED)0x0);
          local_6c = local_6c - local_78;
          local_64 = local_64 + local_78;
          iVar7 = local_64 / 2;
          iVar6 = local_54;
          piVar4 = DAT_10075938;
          (**(code **)(*DAT_10075938 + 0x18))();
          iVar6 = (**(code **)(*DAT_10075938 + 0x1c))(DAT_10075938,piVar4,iVar7,iVar6);
        } while (iVar6 == 0);
        uVar10 = 0x80045208;
LAB_1000491a:
        if (local_5c == 0) {
LAB_10004921:
          uVar10 = 0x80040006;
        }
        else {
          lVar15 = __ftol();
          *(int *)(local_4c + 0xc) = (int)lVar15;
        }
        thunk_FUN_10005300(local_38);
      }
      pcVar9 = GlobalFree_exref;
      if (local_74 != (short *)0x0) {
        GlobalFree(local_74);
      }
    }
    if (local_60 != (undefined2 *)0x0) {
      (*pcVar9)(local_60);
    }
  }
  return uVar10;
}


