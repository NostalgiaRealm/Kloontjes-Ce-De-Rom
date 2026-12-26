
/* ==== FUN_004a6472 @ 004a6472 ==== 
 * signature: short __stdcall FUN_004a6472(undefined4 * param_1, undefined2 * param_2)
 * body: 004a6472-004a67a4
 */

short FUN_004a6472(undefined4 *param_1,undefined2 *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined4 unaff_EBX;
  uint *puVar10;
  short *psVar11;
  void *_Src;
  undefined4 unaff_EDI;
  short *psVar12;
  short local_17c4 [1512];
  short local_bf4 [1502];
  undefined4 uStackY_38;
  short local_e;
  undefined1 uStack_6;
  char cStack_5;
  
  FUN_00510060();
  uStack_6 = (undefined1)((uint)unaff_EBX >> 0x10);
  local_e = (short)((uint)unaff_EDI >> 0x10);
  puVar10 = (uint *)*param_1;
  *param_1 = 0;
  *param_2 = 0;
  if (puVar10 == (uint *)0x0) {
    return 0;
  }
  uVar9 = ((uint *)*puVar10)[1];
  if ((int)uVar9 < 0) {
    if (uVar9 == 0xffffffff) {
      FUN_0050154d((byte *)s_This_file_s_score_format_is_no_l_00529aac);
      FUN_0050154d((byte *)s_Use_release_v60d31_to_update_thi_00529a6c);
      FUN_0050154d((byte *)s_Then_update_to_the_current_forma_00529a30);
      return -0x32;
    }
    if (uVar9 == 0xfffffffe) {
      FUN_004e6ed9((int *)puVar10);
      *(undefined4 *)(*puVar10 + 4) = 0xfffffffd;
    }
    cStack_5 = '\0';
  }
  else {
    puVar5 = FUN_004e6a72(puVar10,*(uint *)*puVar10);
    if (puVar5 == (uint *)0x0) {
      return DAT_0052b3c4;
    }
    FUN_00502f5f(puVar10);
    cStack_5 = '\x01';
    *param_2 = 1;
    puVar10 = puVar5;
  }
  iVar6 = FUN_004591b0((int *)puVar10,0);
  uVar1 = *(ushort *)(iVar6 + 0xe);
  sVar2 = *(short *)(iVar6 + 0x10);
  sVar3 = *(short *)(iVar6 + 0xc);
  if ((((uVar1 == 0x18) && (sVar2 == 0x7e)) && (*(int *)(iVar6 + 4) == 0x14)) && (sVar3 == 0xb)) {
    *param_1 = puVar10;
    return 0;
  }
  *param_2 = 1;
  if ((uVar1 < 0x19) && (sVar2 < 0x7f)) {
    if (3 < sVar3) {
      if ((sVar3 == 9) || (sVar3 == 10)) {
        FUN_00503027(puVar10,1);
      }
      else {
        FUN_004e69ab();
      }
      sVar4 = DAT_0052b3c4;
      if (DAT_0052b3c4 != 0) {
        if (cStack_5 != '\0') {
          FUN_00502f5f(puVar10);
          return sVar4;
        }
        return DAT_0052b3c4;
      }
      puVar7 = (undefined4 *)FUN_004591b0((int *)puVar10,0);
      puVar5 = (uint *)*puVar7;
      FUN_00458f32(puVar5,0,(uint)puVar5);
      FUN_004e6b41((int *)puVar5);
      puVar5 = (uint *)0x3;
      FUN_0050382e((int)sVar2 * (int)(short)uVar1,3);
      sVar4 = DAT_0052b3c4;
      if (DAT_0052b3c4 != 0) {
        FUN_00502f5f(puVar5);
        if (cStack_5 != '\0') {
          FUN_00502f5f(puVar10);
          return sVar4;
        }
        return sVar4;
      }
      piVar8 = (int *)FUN_004591b0((int *)puVar10,0);
      iVar6 = *piVar8;
      psVar11 = local_bf4;
      _memset(psVar11,0,0xbd0);
      do {
        if (iVar6 <= (int)psVar11) {
          piVar8 = (int *)CONCAT22(uVar1,local_e);
          FUN_004e6bcf(piVar8,local_e);
          FUN_00503856((uint)piVar8);
          FUN_005038de((uint *)0x0);
          iVar6 = FUN_004591b0((int *)0x0,0);
          *(int *)(iVar6 + 8) = (int)local_e;
          FUN_00503904((uint *)0x0);
          FUN_00502f5f(puVar10);
          FUN_004e6b83(puVar10);
          *param_1 = puVar10;
          return 0;
        }
        psVar11 = local_bf4;
        psVar12 = local_17c4;
        for (iVar6 = 0x2f4; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined4 *)psVar12 = *(undefined4 *)psVar11;
          psVar11 = psVar11 + 2;
          psVar12 = psVar12 + 2;
        }
        psVar11 = local_bf4;
        uStackY_38 = 0x4a66a3;
        _Src = DAT_00535f3c;
        FUN_004a5935(0,(int *)puVar10,(int)DAT_00535f3c,(int *)&stack0xffffffe4,DAT_00535f30,
                     DAT_00535f34,DAT_00535f38,(int)DAT_00535f3c);
        local_e = local_e + 1;
        if (0 < sVar2) {
          do {
            sVar4 = 0x66c5;
            FID_conflict__memcpy(psVar11,_Src,(int)(short)uVar1);
            psVar11 = psVar11 + 0xc;
            _Src = (void *)((int)_Src + (int)(short)uVar1);
          } while (sVar4 != 1);
        }
        puVar5 = (uint *)CONCAT13(cStack_5,CONCAT12(uStack_6,sVar2));
        sVar4 = FUN_004a5ed2(puVar5,(char *)local_bf4,(char *)local_17c4,local_e,sVar3,sVar2);
        if (sVar4 != 0) break;
        puVar5 = (uint *)0xbd0;
        psVar11 = local_bf4;
        iVar6 = 0;
        uVar9 = FUN_004a5a5b(0,(uint *)0xbd0,psVar11,local_17c4,0xbd0);
        sVar4 = (short)uVar9;
      } while (sVar4 == 0);
      FUN_00502f5f(puVar5);
      if (cStack_5 != '\0') {
        FUN_00502f5f(puVar10);
        return sVar4;
      }
      return sVar4;
    }
    if (cStack_5 == '\0') {
      return -0x32;
    }
  }
  FUN_00502f5f(puVar10);
  return -0x32;
}


