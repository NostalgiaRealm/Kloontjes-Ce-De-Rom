
/* ==== ___init_ctype @ 10012ea0 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 10012ea0-1001314b
 * note: Library Function - Single Match  ___init_ctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___init_ctype
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  BOOL BVar5;
  uint uVar6;
  undefined1 *puVar7;
  LPCWSTR pWVar8;
  undefined2 *puVar9;
  BYTE *pBVar10;
  void *unaff_EBP;
  undefined1 *_DWInfoType;
  LPCWSTR local_18;
  _cpinfo local_14;
  
  _DWInfoType = (undefined1 *)0x0;
  local_18 = (LPCWSTR)0x0;
  if (DAT_100197c8 == 0) {
    PTR_DAT_10019578 = &DAT_10019582;
    PTR_DAT_1001957c = &DAT_10019582;
    FUN_1000c1a0(DAT_10019afc);
    FUN_1000c1a0(DAT_10019b00);
    DAT_10019afc = (undefined2 *)0x0;
    DAT_10019b00 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_100197d8 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_10019b1c,(LPCWSTR)0xb,0x100197d8,unaff_EBP),
     puVar4 = (undefined2 *)local_14.MaxCharSize, puVar3 = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    puVar3 = (undefined2 *)FUN_1000f140(0x202);
    puVar4 = (undefined2 *)FUN_1000f140(0x202);
    _DWInfoType = (undefined1 *)FUN_1000f140(0x101);
    local_18 = (LPCWSTR)FUN_1000f140(0x202);
    if ((puVar3 != (undefined2 *)0x0) &&
       (((puVar4 != (undefined2 *)0x0 && (_DWInfoType != (undefined1 *)0x0)) &&
        (local_18 != (LPCWSTR)0x0)))) {
      iVar2 = 0;
      puVar7 = _DWInfoType;
      do {
        *puVar7 = (char)iVar2;
        puVar7 = puVar7 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x100);
      BVar5 = GetCPInfo(DAT_100197d8,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_10019568 = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_10019568) {
          pBVar10 = local_14.LeadByte;
          bVar1 = local_14.LeadByte[0];
          while ((bVar1 != 0 && (pBVar10[1] != 0))) {
            uVar6 = (uint)*pBVar10;
            if (uVar6 <= pBVar10[1]) {
              do {
                _DWInfoType[uVar6] = 0;
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 <= (int)(uint)pBVar10[1]);
            }
            pBVar10 = pBVar10 + 2;
            bVar1 = *pBVar10;
          }
        }
        BVar5 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(DWORD)_DWInfoType,(LPCSTR)0x100,(int)(puVar3 + 1),
                           (LPWORD)0x0,0,(BOOL)unaff_EBP);
        if (BVar5 != 0) {
          *puVar3 = 0;
          iVar2 = 0;
          pWVar8 = local_18;
          do {
            *pWVar8 = (WCHAR)iVar2;
            pWVar8 = pWVar8 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x100);
          BVar5 = ___crtGetStringTypeW(1,local_18,0x100,puVar4 + 1,0,0);
          if (BVar5 != 0) {
            *puVar4 = 0;
            if (1 < (int)DAT_10019568) {
              pBVar10 = local_14.LeadByte;
              while ((local_14.LeadByte[0] != 0 && (pBVar10[1] != 0))) {
                uVar6 = (uint)*pBVar10;
                if (uVar6 <= pBVar10[1]) {
                  puVar9 = puVar3 + uVar6 + 1;
                  do {
                    *puVar9 = 0x8000;
                    puVar9 = puVar9 + 1;
                    uVar6 = uVar6 + 1;
                  } while ((int)uVar6 <= (int)(uint)pBVar10[1]);
                }
                pBVar10 = pBVar10 + 2;
                local_14.LeadByte[0] = *pBVar10;
              }
            }
            PTR_DAT_10019578 = (undefined *)(puVar3 + 1);
            PTR_DAT_1001957c = (undefined *)(puVar4 + 1);
            if (DAT_10019afc != (LPVOID)0x0) {
              FUN_1000c1a0(DAT_10019afc);
            }
            DAT_10019afc = puVar3;
            if (DAT_10019b00 != (LPVOID)0x0) {
              FUN_1000c1a0(DAT_10019b00);
            }
            DAT_10019b00 = puVar4;
            FUN_1000c1a0(_DWInfoType);
            FUN_1000c1a0(local_18);
            return 0;
          }
        }
      }
    }
  }
  FUN_1000c1a0(puVar3);
  FUN_1000c1a0(puVar4);
  FUN_1000c1a0(_DWInfoType);
  FUN_1000c1a0(local_18);
  return 1;
}


