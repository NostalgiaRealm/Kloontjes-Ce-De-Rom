
/* ==== FUN_0049ae7b @ 0049ae7b ==== 
 * signature: uint * __stdcall FUN_0049ae7b(int * param_1)
 * body: 0049ae7b-0049b00e
 */

uint * FUN_0049ae7b(int *param_1)

{
  uint *puVar1;
  short sVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  void *_Src;
  FARPROC pFVar5;
  FARPROC pFVar6;
  FARPROC pFVar7;
  FARPROC pFVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *_Dst;
  uint *local_10;
  HRSRC local_c;
  HGLOBAL local_8;
  
  local_8 = (HGLOBAL)0x0;
  local_10 = (uint *)0x0;
  puVar1 = *(uint **)(*(short *)(*param_1 + 0xc) * 0x10 + 0x1c + *DAT_00534a6a);
  puVar3 = (undefined4 *)FUN_005038de(puVar1);
  if (puVar3[1] == 0) {
    local_c = FindResourceA((HMODULE)*puVar3,s_XMethTable_00529710,(LPCSTR)0xa);
    if (local_c == (HRSRC)0x0) goto LAB_0049afd6;
    DVar4 = SizeofResource((HMODULE)*puVar3,local_c);
    sVar2 = (short)DVar4;
    local_8 = LoadResource((HMODULE)*puVar3,local_c);
    if (local_8 == (HGLOBAL)0x0) goto LAB_0049afd6;
    _Src = LockResource(local_8);
  }
  else {
    pFVar5 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethResource32_005296f8);
    pFVar6 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethSize32_005296e4);
    pFVar7 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethHandle32_005296cc);
    pFVar8 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethData32_005296b8);
    local_c = (HRSRC)GetProcAddress((HMODULE)puVar3[2],s_ThunkFreeXMethHandle32_005296a0);
    if ((((pFVar5 == (FARPROC)0x0) || (pFVar6 == (FARPROC)0x0)) || (pFVar7 == (FARPROC)0x0)) ||
       ((pFVar8 == (FARPROC)0x0 || (local_c == (HRSRC)0x0)))) goto LAB_0049afd6;
    iVar10 = (*pFVar5)(*puVar3);
    if (iVar10 == 0) goto LAB_0049afd6;
    iVar9 = (*pFVar6)(*puVar3,iVar10);
    sVar2 = (short)iVar9;
    local_8 = (HGLOBAL)(*pFVar7)(*puVar3,iVar10);
    if (local_8 == (HGLOBAL)0x0) goto LAB_0049afd6;
    _Src = (void *)(*pFVar8)(local_8);
  }
  uVar11 = (uint)sVar2;
  local_10 = (uint *)FUN_00502f4f(uVar11,1);
  if (local_10 != (uint *)0x0) {
    _Dst = (char *)*local_10;
    FID_conflict__memcpy(_Dst,_Src,uVar11 - 1);
    iVar10 = 0;
    if (0 < (int)(uVar11 - 2)) {
      do {
        if ((*_Dst == '\0') && (*_Dst = '\r', _Dst[1] == '\0')) break;
        iVar10 = iVar10 + 1;
        _Dst = _Dst + 1;
      } while (iVar10 < (int)(uVar11 - 2));
    }
    FUN_0050386e(local_10,iVar10 + 2);
  }
LAB_0049afd6:
  if (puVar3[1] == 0) {
    if (local_8 != (HGLOBAL)0x0) {
      FreeResource(local_8);
    }
  }
  else if (local_8 != (HGLOBAL)0x0) {
    (*(code *)local_c)(local_8);
  }
  FUN_00503904(puVar1);
  return local_10;
}


