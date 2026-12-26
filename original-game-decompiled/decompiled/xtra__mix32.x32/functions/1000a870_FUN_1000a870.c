
/* ==== FUN_1000a870 @ 1000a870 ==== 
 * signature: undefined __cdecl FUN_1000a870(LPCSTR param_1, char * param_2, size_t param_3)
 * body: 1000a870-1000ac9e
 */

void __cdecl FUN_1000a870(LPCSTR param_1,char *param_2,size_t param_3)

{
  char cVar1;
  bool bVar2;
  LANGID LVar3;
  DWORD dwLen;
  LPCVOID lpData;
  BOOL BVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  char *pcVar10;
  int aiStackY_20140 [32756];
  short local_14e;
  char *local_14c;
  DWORD local_148;
  uint local_144;
  int local_140 [13];
  CHAR local_10c [80];
  uint local_bc [47];
  
  bVar2 = false;
  LVar3 = GetUserDefaultLangID();
  local_bc[0] = (uint)LVar3;
  local_bc[1] = 0x409;
  local_bc[2] = 0x809;
  local_bc[3] = 0x40c;
  local_bc[4] = 0xc0c;
  local_bc[5] = 0x100c;
  local_bc[6] = 0x80c;
  local_bc[7] = 0x411;
  local_bc[8] = 0x407;
  local_bc[9] = 0x807;
  local_bc[10] = 0x40a;
  local_bc[0xb] = 0x80a;
  local_bc[0xc] = 0x416;
  local_bc[0xd] = 0x816;
  local_bc[0xe] = 0x404;
  local_bc[0xf] = 0x804;
  local_bc[0x10] = 0x412;
  local_bc[0x11] = 0x410;
  local_bc[0x12] = 0x810;
  local_bc[0x13] = 0x401;
  local_bc[0x14] = 0x415;
  local_bc[0x15] = 0x402;
  local_bc[0x16] = 0x403;
  local_bc[0x17] = 0x417;
  local_bc[0x18] = 0x418;
  local_bc[0x19] = 0x405;
  local_bc[0x1a] = 0x419;
  local_bc[0x1b] = 0x406;
  local_bc[0x1c] = 0x41a;
  local_bc[0x1d] = 0x41b;
  local_bc[0x1e] = 0x408;
  local_bc[0x1f] = 0x41c;
  local_bc[0x20] = 0x41d;
  local_bc[0x21] = 0x41e;
  local_bc[0x22] = 0x40b;
  local_bc[0x23] = 0x41f;
  local_bc[0x24] = 0x420;
  local_bc[0x25] = 0x40d;
  local_bc[0x26] = 0x421;
  local_bc[0x27] = 0x40e;
  local_bc[0x28] = 0x40f;
  local_bc[0x29] = 0x413;
  local_bc[0x2a] = 0x414;
  local_bc[0x2b] = 0x813;
  local_bc[0x2c] = 0x81a;
  local_bc[0x2d] = 0x814;
  local_140[2] = 0;
  local_140[0] = 0x4e4;
  local_140[1] = 0x4b0;
  local_140[3] = 0x3a4;
  local_bc[0x2e] = 0xffffffff;
  local_140[4] = 0x3b5;
  local_140[5] = 0x3b6;
  local_140[6] = 0x4e2;
  local_140[7] = 0x4e3;
  local_140[8] = 0x4e5;
  local_140[0xc] = 0xffffffff;
  local_140[9] = 0x4e6;
  local_140[10] = 0x4e7;
  local_140[0xb] = 0x4e8;
  dwLen = GetFileVersionInfoSizeA(param_1,&local_148);
  lpData = (LPCVOID)FUN_100125b3(dwLen);
  if (lpData != (LPCVOID)0x0) {
    BVar4 = GetFileVersionInfoA(param_1,0,dwLen,lpData);
    if (BVar4 != 0) {
      local_14e = 0;
      uVar7 = local_bc[0];
      while ((-1 < (int)uVar7 && (!bVar2))) {
        sVar9 = 0;
        do {
          if (bVar2) break;
          wsprintfA(local_10c,s__StringFileInfo__04lX_04lX_FileD_1001c154,local_bc[local_14e],
                    local_140[sVar9]);
          BVar4 = VerQueryValueA(lpData,local_10c,&local_14c,&local_144);
          if (BVar4 != 0) {
            uVar7 = 0xffffffff;
            pcVar5 = local_14c;
            do {
              pcVar10 = pcVar5;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              pcVar10 = pcVar5 + 1;
              cVar1 = *pcVar5;
              pcVar5 = pcVar10;
            } while (cVar1 != '\0');
            uVar7 = ~uVar7;
            pcVar5 = pcVar10 + -uVar7;
            pcVar10 = param_2;
            for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
              pcVar5 = pcVar5 + 4;
              pcVar10 = pcVar10 + 4;
            }
            for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pcVar10 = *pcVar5;
              pcVar5 = pcVar5 + 1;
              pcVar10 = pcVar10 + 1;
            }
            bVar2 = true;
          }
          sVar9 = sVar9 + 1;
        } while (-1 < local_140[sVar9]);
        local_14e = local_14e + 1;
        uVar7 = local_bc[local_14e];
      }
    }
    FUN_100125a6((int)lpData);
  }
  if (!bVar2) {
    pcVar5 = FUN_1000bd90(param_1);
    if (pcVar5 == (char *)0x0) {
      *param_2 = '\0';
      return;
    }
    uVar7 = 0xffffffff;
    pcVar10 = pcVar5;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar7;
    if ((int)param_3 < (int)~uVar7) {
      uVar8 = param_3;
    }
    FID_conflict__memcpy(param_2,pcVar5,uVar8);
    uVar7 = 0xffffffff;
    param_2[param_3 - 1] = '\0';
    pcVar5 = param_2;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (4 < (int)(~uVar7 - 1)) {
      iVar6 = FUN_10011814((byte *)(param_2 + (~uVar7 - 5)),&DAT_1001c134);
      if (iVar6 == 0) {
        param_2[~uVar7 - 5] = 0;
      }
    }
  }
  return;
}


