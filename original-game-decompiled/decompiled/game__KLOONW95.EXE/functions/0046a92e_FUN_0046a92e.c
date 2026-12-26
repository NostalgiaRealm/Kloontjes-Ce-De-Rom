
/* ==== FUN_0046a92e @ 0046a92e ==== 
 * signature: undefined __stdcall FUN_0046a92e(void)
 * body: 0046a92e-0046aca1
 */

void FUN_0046a92e(void)

{
  char cVar1;
  short sVar2;
  UINT UVar3;
  char *pcVar4;
  byte *pbVar5;
  char local_24 [32];
  
  GetProfileStringA(&DAT_00528a3c,s_s1159_00528a44,DAT_005289b0 + 0xc,DAT_005289b0 + 0xc,4);
  GetProfileStringA(&DAT_00528a3c,s_s2359_00528a34,DAT_005289b0 + 0x10,DAT_005289b0 + 0x10,4);
  GetProfileStringA(&DAT_00528a3c,s_sCurrency_00528a28,&DAT_00527088,local_24,0x20);
  if (local_24[0] != '\0') {
    DAT_005289b0[3] = local_24[0];
    DAT_005289b0[4] = local_24[1];
    if (local_24[1] == '\0') {
      DAT_005289b0[5] = '\0';
    }
    else {
      DAT_005289b0[5] = local_24[2];
    }
  }
  UVar3 = GetProfileIntA(&DAT_00528a3c,s_iTime_00528a20,0);
  if (UVar3 == 0) {
LAB_0046a9f5:
    DAT_005289b0[6] = DAT_005289b0[6] | 0x10;
  }
  else {
    if (UVar3 != 1) {
      if (UVar3 == 2) {
        if (DAT_005289b0[4] == '\0') {
          DAT_005289b0[4] = ' ';
          DAT_005289b0[5] = '\0';
        }
        else {
          DAT_005289b0[5] = ' ';
        }
        goto LAB_0046a9f5;
      }
      if (UVar3 != 3) goto LAB_0046a9fe;
      DAT_005289b0[5] = DAT_005289b0[4];
      DAT_005289b0[4] = DAT_005289b0[3];
      DAT_005289b0[3] = ' ';
    }
    DAT_005289b0[6] = DAT_005289b0[6] & 0xef;
  }
LAB_0046a9fe:
  UVar3 = GetProfileIntA(&DAT_00528a3c,s_iLZero_00528a18,0);
  if (UVar3 == 0) {
    DAT_005289b0[6] = DAT_005289b0[6] & 0x7f;
  }
  else {
    DAT_005289b0[6] = DAT_005289b0[6] | 0x80;
  }
  UVar3 = GetProfileIntA(&DAT_00528a3c,s_iDigits_00528a10,0);
  if (UVar3 == 0) {
    DAT_005289b0[6] = DAT_005289b0[6] & 0xbf;
  }
  else {
    DAT_005289b0[6] = DAT_005289b0[6] | 0x40;
  }
  UVar3 = GetProfileIntA(&DAT_00528a3c,s_iNegCurr_00528a04,0);
  if (((short)UVar3 == 0) || ((short)UVar3 == 4)) {
    DAT_005289b0[6] = DAT_005289b0[6] & 0xdf;
  }
  else {
    DAT_005289b0[6] = DAT_005289b0[6] | 0x20;
  }
  GetProfileStringA(&DAT_00528a3c,s_sThousand_005289f8,&DAT_00527088,local_24,0x20);
  if (local_24[0] != '\0') {
    DAT_005289b0[1] = local_24[0];
  }
  GetProfileStringA(&DAT_00528a3c,s_sDecimal_005289ec,&DAT_00527088,local_24,0x20);
  if (local_24[0] != '\0') {
    *DAT_005289b0 = local_24[0];
  }
  GetProfileStringA(&DAT_00528a3c,s_sDate_005289e4,&DAT_00527088,local_24,0x20);
  if (local_24[0] != '\0') {
    DAT_005289b0[9] = local_24[0];
  }
  GetProfileStringA(&DAT_00528a3c,s_sTime_005289dc,&DAT_00527088,local_24,0x20);
  if (local_24[0] != '\0') {
    DAT_005289b0[0x14] = local_24[0];
  }
  GetProfileStringA(&DAT_00528a3c,s_sList_005289d4,&DAT_00527088,local_24,0x20);
  if (local_24[0] != '\0') {
    DAT_005289b0[2] = local_24[0];
  }
  pbVar5 = (byte *)(DAT_005289b0 + 7);
  UVar3 = GetProfileIntA(&DAT_00528a3c,s_iDate_005289cc,(uint)*pbVar5);
  *pbVar5 = (byte)UVar3;
  GetProfileStringA(&DAT_00528a3c,s_sShortDate_005289c0,&DAT_00527088,local_24,0x20);
  if (local_24[0] != '\0') {
    lstrcpyA(&DAT_00536c26,local_24);
    pcVar4 = local_24;
    while ((((local_24[0] != 'M' && (cVar1 = *pcVar4, cVar1 != 'd')) && (cVar1 != 'y')) &&
           (cVar1 != '\0'))) {
      pcVar4 = pcVar4 + 1;
      local_24[0] = *pcVar4;
    }
    if (*pcVar4 == 'M') {
      DAT_005289b0[7] = '\0';
    }
    else {
      DAT_005289b0[7] = '\x02' - (*pcVar4 == 'd');
    }
    cVar1 = *pcVar4;
    while (cVar1 != '\0') {
      cVar1 = *pcVar4;
      if (cVar1 == 'M') {
        sVar2 = 0;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        while (cVar1 == 'M') {
          sVar2 = sVar2 + 1;
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
        }
        if (sVar2 == 0) {
          DAT_005289b0[8] = DAT_005289b0[8] & 0xbf;
        }
        else {
          DAT_005289b0[8] = DAT_005289b0[8] | 0x40;
        }
      }
      else if (cVar1 == 'd') {
        sVar2 = 0;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        while (cVar1 == 'd') {
          sVar2 = sVar2 + 1;
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
        }
        if (sVar2 == 0) {
          DAT_005289b0[8] = DAT_005289b0[8] & 0xdf;
        }
        else {
          DAT_005289b0[8] = DAT_005289b0[8] | 0x20;
        }
      }
      else if (cVar1 == 'y') {
        sVar2 = 0;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        while (cVar1 == 'y') {
          sVar2 = sVar2 + 1;
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
        }
        if (sVar2 < 2) {
          DAT_005289b0[8] = DAT_005289b0[8] & 0x7f;
        }
        else {
          DAT_005289b0[8] = DAT_005289b0[8] | 0x80;
        }
      }
      else {
        pcVar4 = pcVar4 + 1;
      }
      cVar1 = *pcVar4;
    }
  }
  return;
}


