
/* ==== FUN_004e8514 @ 004e8514 ==== 
 * signature: undefined __stdcall FUN_004e8514(void)
 * body: 004e8514-004e8635
 */

void FUN_004e8514(void)

{
  char cVar1;
  UINT UVar2;
  size_t sVar3;
  char *pcVar4;
  CHAR local_4 [4];
  
  GetProfileStringA(&DAT_00528a3c,s_sTime_005289dc,&DAT_0052a1e8,local_4,2);
  DAT_00536c10 = local_4[0];
  UVar2 = GetProfileIntA(&DAT_00528a3c,s_iTime_00528a20,0);
  DAT_00536c11 = (char)UVar2;
  UVar2 = GetProfileIntA(&DAT_00528a3c,s_iTLZero_0052b0a4,0);
  DAT_00536c12 = (-(UVar2 == 0) & 0x80U) - 0x20;
  GetProfileStringA(&DAT_00528a3c,s_s1159_00528a44,&DAT_0052b0a0,&DAT_00536c13,5);
  pcVar4 = &DAT_00536c26;
  GetProfileStringA(&DAT_00528a3c,s_s2359_00528a34,&DAT_0052b09c,&DAT_00536c18,5);
  DAT_00536c1d = 0;
  GetProfileStringA(&DAT_00528a3c,s_sShortDate_005289c0,s_M_d_yy_0052b094,&DAT_00536c26,0x10);
  cVar1 = DAT_00536c26;
  while ((((cVar1 != 'M' && (cVar1 = *pcVar4, cVar1 != 'd')) && (cVar1 != 'y')) && (cVar1 != '\0')))
  {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  if (*pcVar4 == 'y') {
    DAT_00536c56 = 2;
  }
  else {
    DAT_00536c56 = 1;
    if (*pcVar4 != 'd') {
      DAT_00536c56 = 0;
    }
  }
  sVar3 = _strspn(&DAT_00536c26,s_MmDdYy_0052b08c);
  DAT_00536c25 = (&DAT_00536c26)[sVar3];
  GetProfileStringA(&DAT_00528a3c,s_sLongDate_00528a4c,s_dddd__MMMM_d__yyyy_00528a58,&DAT_00536c36,
                    0x20);
  DAT_00536c57 = 3;
  return;
}


