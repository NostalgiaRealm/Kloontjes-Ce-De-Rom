
/* ==== FUN_10008ab0 @ 10008ab0 ==== 
 * signature: wchar_t * __cdecl FUN_10008ab0(int * param_1)
 * body: 10008ab0-10008b8e
 */

wchar_t * __cdecl FUN_10008ab0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  _ptiddata p_Var4;
  wchar_t *pwVar5;
  char *pcVar6;
  int iVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  
  p_Var4 = __getptd();
  if (p_Var4->_wnamebuf1 == (wchar_t *)0x0) {
    pwVar8 = (wchar_t *)&DAT_10017af8;
    pwVar5 = (wchar_t *)FUN_1000b0c0(0x1a);
    p_Var4->_wnamebuf1 = pwVar5;
    if (pwVar5 == (wchar_t *)0x0) goto LAB_10008ada;
  }
  pwVar8 = p_Var4->_wnamebuf1;
LAB_10008ada:
  iVar1 = param_1[6];
  iVar2 = param_1[4];
  iVar7 = 0;
  pwVar5 = pwVar8;
  do {
    pwVar9 = pwVar5;
    iVar3 = iVar7 + iVar1 * 3;
    iVar7 = iVar7 + 1;
    *(char *)pwVar9 = "SunMonTueWedThuFriSat"[iVar3];
    *(char *)(pwVar9 + 2) = "SunMonTueWedThuFriSat"[iVar7 + iVar2 * 3 + 0x17];
    pwVar5 = (wchar_t *)((int)pwVar9 + 1);
  } while (iVar7 < 3);
  *(char *)((int)pwVar9 + 1) = ' ';
  *(char *)((int)pwVar9 + 5) = ' ';
  pcVar6 = store_dt((char *)(pwVar9 + 3),param_1[3]);
  *pcVar6 = ' ';
  pcVar6 = store_dt(pcVar6 + 1,param_1[2]);
  *pcVar6 = ':';
  pcVar6 = store_dt(pcVar6 + 1,param_1[1]);
  *pcVar6 = ':';
  pcVar6 = store_dt(pcVar6 + 1,*param_1);
  *pcVar6 = ' ';
  pcVar6 = store_dt(pcVar6 + 1,param_1[5] / 100 + 0x13);
  pcVar6 = store_dt(pcVar6,param_1[5] % 100);
  *pcVar6 = '\n';
  pcVar6[1] = '\0';
  return pwVar8;
}


