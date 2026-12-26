
/* ==== FUN_004769e9 @ 004769e9 ==== 
 * signature: undefined2 __stdcall FUN_004769e9(int param_1, uint * param_2, int param_3, uint * param_4)
 * body: 004769e9-00476e35
 */

undefined2 FUN_004769e9(int param_1,uint *param_2,int param_3,uint *param_4)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  int *piVar12;
  byte local_224;
  char local_223 [263];
  byte local_11c;
  char local_11b [263];
  undefined8 local_14;
  double local_c;
  size_t sVar11;
  
  if (param_1 == 1) {
    if (param_3 == 1) {
      FUN_005038de(param_2);
      FUN_005038de(param_4);
      sVar5 = FUN_005038a0(param_2);
      sVar6 = FUN_005038a0(param_4);
      uVar9 = FUN_00503b6d((PCNZCH)*param_2,(PCNZCH)*param_4,sVar5 + -1,sVar6 + -1);
      FUN_00503904(param_2);
      FUN_00503904(param_4);
      return uVar9;
    }
    if (param_3 == 4) {
      FUN_004821a8(param_2,&local_224);
      FUN_00503a98((int)param_4,&local_11c);
      goto LAB_00476c82;
    }
    if (param_3 == 8) {
      FUN_004821a8(param_2,&local_224);
LAB_00476c7d:
      FUN_00481e6f(DAT_0053498e,(short)param_4,&local_11c);
LAB_00476c82:
      if (local_11c == 0xff) {
        sVar11 = _strlen(local_11b);
        uVar7 = (ushort)sVar11;
      }
      else {
        uVar7 = (ushort)local_11c;
      }
      if (local_224 == 0xff) {
        sVar11 = _strlen(local_223);
        uVar8 = (ushort)sVar11;
      }
      else {
        uVar8 = (ushort)local_224;
      }
      uVar9 = FUN_00503b6d(local_223,local_11b,uVar8,uVar7);
      return uVar9;
    }
    if (param_3 == 9) {
      FUN_004821a8(param_2,&local_224);
      FUN_00481f8b(0,0,&local_11c);
      goto LAB_00476c82;
    }
  }
  else if (param_1 == 4) {
    if (param_3 == 1) {
      FUN_00503a98((int)param_2,&local_224);
      FUN_004821a8(param_4,&local_11c);
      goto LAB_00476c82;
    }
    if (param_3 == 4) goto LAB_00476e03;
    if (param_3 == 8) {
      FUN_00503a98((int)param_2,&local_224);
      goto LAB_00476c7d;
    }
    if (param_3 == 9) {
      local_14 = (double)(int)param_2;
      local_c = *(double *)*param_4;
      goto LAB_00476cf0;
    }
  }
  else if (param_1 == 8) {
    FUN_00481e6f(DAT_0053498e,(short)param_2,&local_224);
    if (param_3 == 1) {
      FUN_004821a8(param_4,&local_11c);
      goto LAB_00476c82;
    }
    if (param_3 == 4) {
      FUN_00503a98((int)param_4,&local_11c);
      goto LAB_00476c82;
    }
    if (param_3 == 8) goto LAB_00476c7d;
    if (param_3 == 9) {
      FUN_00481f8b(0,0,&local_11c);
      goto LAB_00476c82;
    }
  }
  else if (param_1 == 9) {
    dVar1 = *(double *)*param_2;
    local_14._0_4_ = SUB84(dVar1,0);
    local_14._4_4_ = (uint)((ulonglong)dVar1 >> 0x20);
    uVar2 = local_14._4_4_;
    local_14 = dVar1;
    if (param_3 == 1) {
      iVar3 = (int)local_14;
      FUN_00481f8b(iVar3,uVar2,&local_224);
      FUN_004821a8(param_4,&local_11c);
      goto LAB_00476c82;
    }
    if (param_3 == 4) {
      local_c = (double)(int)param_4;
LAB_00476cf0:
      if (local_14 - local_c < 0.0) {
        return 0xffff;
      }
      if (0.0 < local_14 - local_c) {
        return 1;
      }
      return 0;
    }
    if (param_3 == 8) {
      iVar3 = (int)local_14;
      FUN_00481f8b(iVar3,uVar2,&local_224);
      goto LAB_00476c7d;
    }
    if (param_3 == 9) {
      local_c = *(double *)*param_4;
      goto LAB_00476cf0;
    }
  }
  if (param_3 != param_1) {
    if (-1 < param_1 - param_3) {
      return 1;
    }
    return 0xffff;
  }
  if (DAT_0053497a + 8 < DAT_00534976) {
    cVar4 = '\x01';
  }
  else {
    uVar10 = FUN_0048226d(8);
    cVar4 = (char)uVar10;
  }
  if (cVar4 != '\0') {
    piVar12 = (int *)(*DAT_00534972 + DAT_0053497a);
    *piVar12 = DAT_0053497e;
    piVar12[1] = (int)DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
  }
  DAT_0053497e = param_1;
  DAT_00534982 = param_2;
  FUN_0048262f(&DAT_0053497e);
  cVar4 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar10 = FUN_0048226d(8);
    cVar4 = (char)uVar10;
  }
  if (cVar4 != '\0') {
    piVar12 = (int *)(*DAT_00534972 + DAT_0053497a);
    *piVar12 = DAT_0053497e;
    piVar12[1] = (int)DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
  }
  DAT_0053497e = param_3;
  DAT_00534982 = param_4;
  FUN_0048262f(&DAT_0053497e);
  FUN_0047ce62();
  sVar5 = (short)DAT_00534982;
  FUN_00481620();
  if (sVar5 != 0) {
    return 0;
  }
LAB_00476e03:
  if ((int)param_2 - (int)param_4 < 0) {
    return 0xffff;
  }
  if (0 < (int)param_2 - (int)param_4) {
    return 1;
  }
  return 0;
}


