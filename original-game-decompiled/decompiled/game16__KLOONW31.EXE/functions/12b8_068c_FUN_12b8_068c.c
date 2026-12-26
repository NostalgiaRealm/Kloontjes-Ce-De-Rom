
/* ==== FUN_12b8_068c @ 12b8:068c ==== 
 * signature: undefined __stdcall16far FUN_12b8_068c(int param_1)
 * body: 12b8:068c-12b8:06aa;12b8:06ac-12b8:0790;12b8:0792-12b8:088a;12b8:088c-12b8:08e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_12b8_068c(int param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  long lVar10;
  uint uVar11;
  
  uVar11 = 2;
  if (DAT_1628_041c == -1) {
    lVar10 = FUN_1220_0540(2,0,param_1);
  }
  else {
    lVar10 = CONCAT22((DAT_1628_0424 - DAT_1628_0420) - (uint)(DAT_1628_0422 < DAT_1628_041e),
                      DAT_1628_0422 - DAT_1628_041e);
  }
  DAT_1628_0e42 = FUN_1078_031e(lVar10 + 1,uVar11);
  if (DAT_1628_0e42 == 0) {
    FUN_1348_04c6();
    return;
  }
  _DAT_1628_278e = (char *)GLOBALLOCK(0x78,DAT_1628_0e42);
  _DAT_1628_2b16 = (undefined2)((ulong)_DAT_1628_278e >> 0x10);
  DAT_1628_2b14 = (char *)_DAT_1628_278e;
  FUN_1220_0540(0,_DAT_1628_041e,param_1);
  puVar8 = (undefined2 *)&DAT_1628_1220;
  FUN_1220_042c(lVar10,(char *)CONCAT22(_DAT_1628_2b16,DAT_1628_2b14),param_1);
  DAT_1628_278a = DAT_1628_2b14 + (int)lVar10;
  DAT_1628_278c = _DAT_1628_2b16;
  *DAT_1628_278a = '\0';
  if (DAT_1628_278e < DAT_1628_278a) {
    do {
      uVar7 = _DAT_1628_2790;
      iVar4 = DAT_1628_0e40 * 0xc;
      uVar6 = (undefined2)((ulong)_DAT_1628_0e3c >> 0x10);
      iVar2 = (int)_DAT_1628_0e3c;
      *(undefined2 *)(iVar2 + iVar4 + 2) = DAT_1628_278e;
      *(undefined2 *)(iVar2 + iVar4 + 4) = uVar7;
      iVar2 = FUN_12b8_0662('(');
      if (iVar2 == 0) {
        return;
      }
      *_DAT_1628_278e = '\0';
      pcVar1 = DAT_1628_278e + 1;
      iVar2 = _DAT_1628_2790;
      _DAT_1628_278e = (char *)CONCAT22(_DAT_1628_2790,pcVar1);
      if (*_DAT_1628_278e == ')') {
        *(undefined2 *)(DAT_1628_0e40 * 0xc + (int)_DAT_1628_0e3c) = 0xffff;
        iVar2 = DAT_1628_0e5a;
        DAT_1628_278e = DAT_1628_278e + 1;
      }
      else {
        iVar4 = FUN_12b8_0662(')');
        if (iVar4 == 0) {
          return;
        }
        *_DAT_1628_278e = '\0';
        puVar8 = (undefined2 *)0x12c0;
        DAT_1628_278e = DAT_1628_278e + 1;
        iVar4 = FUN_12c0_00ee(pcVar1,iVar2);
        *(int *)(DAT_1628_0e40 * 0xc + (int)_DAT_1628_0e3c) = iVar4;
        iVar2 = DAT_1628_0e5a;
        if ((0x7f < iVar4) && (iVar2 = iVar4 + 1, iVar4 + 1 < DAT_1628_0e5a)) {
          iVar2 = DAT_1628_0e5a;
        }
      }
      DAT_1628_0e5a = iVar2;
      iVar2 = FUN_12b8_0662(':');
      uVar7 = _DAT_1628_2790;
      if (iVar2 == 0) {
        return;
      }
      pcVar1 = DAT_1628_278e + 1;
      _DAT_1628_278e = (char *)CONCAT22(_DAT_1628_2790,pcVar1);
      iVar4 = DAT_1628_0e40 * 0xc;
      uVar6 = (undefined2)((ulong)_DAT_1628_0e3c >> 0x10);
      iVar2 = (int)_DAT_1628_0e3c;
      *(undefined2 *)(iVar2 + iVar4 + 6) = pcVar1;
      *(undefined2 *)(iVar2 + iVar4 + 8) = uVar7;
      iVar2 = FUN_12b8_0662('(');
      if (iVar2 == 0) {
        return;
      }
      *_DAT_1628_278e = '\0';
      pcVar1 = DAT_1628_278e + 1;
      _DAT_1628_278e = (char *)CONCAT22(_DAT_1628_2790,pcVar1);
      iVar2 = FUN_12b8_0662(')');
      if (iVar2 == 0) {
        return;
      }
      *_DAT_1628_278e = '\0';
      _DAT_1628_278e = (char *)CONCAT22(_DAT_1628_2790,DAT_1628_278e + 1);
      *(undefined1 *)((int)_DAT_1628_0e3c + DAT_1628_0e40 * 0xc + 0xb) = 0x30;
      cVar3 = '\0';
      puVar5 = (undefined4 *)0xdc96;
      puVar9 = puVar8;
      do {
        puVar8 = (undefined2 *)0x1778;
        iVar2 = LSTRCMPI(puVar9,(int)*puVar5,(int)((ulong)*puVar5 >> 0x10),pcVar1);
        if (iVar2 == 0) {
          *(char *)((int)_DAT_1628_0e3c + DAT_1628_0e40 * 0xc + 0xb) = cVar3 << 4;
          break;
        }
        cVar3 = cVar3 + '\x01';
        puVar5 = puVar5 + 1;
        puVar9 = puVar8;
      } while (puVar5 < (undefined4 *)0xdcae);
      DAT_1628_0e40 = DAT_1628_0e40 + 1;
      do {
        uVar7 = (undefined2)((ulong)_DAT_1628_278e >> 0x10);
        if (*_DAT_1628_278e < ' ') break;
        pcVar1 = DAT_1628_278e + 1;
        _DAT_1628_278e = (char *)CONCAT22(uVar7,pcVar1);
      } while (pcVar1 < DAT_1628_278a);
      do {
        if (' ' < *DAT_1628_278e) break;
        pcVar1 = DAT_1628_278e + 1;
        _DAT_1628_278e = (char *)CONCAT22(_DAT_1628_2790,pcVar1);
      } while (pcVar1 < DAT_1628_278a);
    } while (DAT_1628_278e < DAT_1628_278a);
  }
  return;
}


