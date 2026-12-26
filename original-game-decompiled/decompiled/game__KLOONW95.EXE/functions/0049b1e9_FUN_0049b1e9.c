
/* ==== FUN_0049b1e9 @ 0049b1e9 ==== 
 * signature: undefined __stdcall FUN_0049b1e9(uint * param_1, short param_2)
 * body: 0049b1e9-0049b3d4
 */

void FUN_0049b1e9(uint *param_1,short param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  HRSRC hResInfo;
  HGLOBAL hResData;
  FARPROC pFVar4;
  FARPROC pFVar5;
  uint *puVar6;
  int iVar7;
  char **ppcVar8;
  HMODULE local_130;
  char *local_12c;
  byte local_128 [262];
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 *local_1a;
  FARPROC local_14;
  FARPROC local_10;
  FARPROC local_c;
  uint *local_8;
  
  local_130 = (HMODULE)0x0;
  ppcVar8 = &local_12c;
  for (iVar7 = 0x45; iVar7 != 0; iVar7 = iVar7 + -1) {
    *ppcVar8 = (char *)0x0;
    ppcVar8 = ppcVar8 + 1;
  }
  *(undefined2 *)ppcVar8 = 0;
  local_8 = param_1;
  puVar3 = (undefined4 *)FUN_005038de(param_1);
  local_130 = (HMODULE)*puVar3;
  local_22 = puVar3[1];
  if (puVar3[1] == 0) {
    hResInfo = FindResourceA(local_130,s_XMethTable_00529710,(LPCSTR)0xa);
    if (hResInfo == (HRSRC)0x0) {
      return;
    }
    SizeofResource(local_130,hResInfo);
    hResData = LoadResource(local_130,hResInfo);
    if (hResData == (HGLOBAL)0x0) {
      return;
    }
    local_12c = LockResource(hResData);
  }
  else {
    pFVar4 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethResource32_005296f8);
    pFVar5 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethSize32_005296e4);
    local_14 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethHandle32_005296cc);
    local_10 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethData32_005296b8);
    local_c = GetProcAddress((HMODULE)puVar3[2],s_ThunkFreeXMethHandle32_005296a0);
    if ((((pFVar4 == (FARPROC)0x0) || (pFVar5 == (FARPROC)0x0)) || (local_14 == (FARPROC)0x0)) ||
       ((local_10 == (FARPROC)0x0 || (local_c == (FARPROC)0x0)))) goto LAB_0049b3c2;
    iVar7 = (*pFVar4)(local_130);
    if (iVar7 == 0) {
      return;
    }
    (*pFVar5)(local_130,iVar7);
    hResData = (HGLOBAL)(*local_14)(local_130,iVar7);
    if (hResData == (HGLOBAL)0x0) {
      return;
    }
    local_12c = (char *)(*local_10)(hResData);
    local_1e = puVar3[2];
  }
  do {
    pcVar1 = local_12c + 1;
    cVar2 = *local_12c;
    local_12c = pcVar1;
  } while (cVar2 != '\0');
  cVar2 = *pcVar1;
  local_1a = puVar3;
  while (cVar2 != '\0') {
    FUN_004b8a59(local_12c,local_128,0x104);
    local_12c = local_12c + local_128[0] + 1;
    puVar6 = FUN_0048700b(local_128,param_2);
    if (puVar6 == (uint *)0x0) break;
    FUN_00486d03((int *)puVar6,FUN_0049b562,&local_130);
    cVar2 = *local_12c;
  }
  if (puVar3[1] == 0) {
    FreeResource(hResData);
  }
  else {
    (*local_c)();
  }
LAB_0049b3c2:
  FUN_00503904(local_8);
  return;
}


