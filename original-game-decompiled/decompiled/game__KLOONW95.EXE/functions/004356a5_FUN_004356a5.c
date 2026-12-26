
/* ==== FUN_004356a5 @ 004356a5 ==== 
 * signature: undefined __stdcall FUN_004356a5(byte * param_1)
 * body: 004356a5-0043574a
 */

void FUN_004356a5(byte *param_1)

{
  ushort uVar1;
  size_t sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  if (*param_1 == 0xff) {
    sVar2 = _strlen((char *)(param_1 + 1));
    uVar1 = (ushort)sVar2;
  }
  else {
    uVar1 = (ushort)*param_1;
  }
  if (0 < (short)uVar1) {
    if (param_1[1] == 0x20) {
      sVar3 = 0;
      if (0 < (short)uVar1) {
        do {
          if (param_1[sVar3 + 1] != 0x20) break;
          sVar3 = sVar3 + 1;
        } while (sVar3 < (short)uVar1);
      }
      FUN_004b8aa8(param_1,1,sVar3);
      if (*param_1 == 0xff) {
        sVar2 = _strlen((char *)(param_1 + 1));
        uVar1 = (ushort)sVar2;
      }
      else {
        uVar1 = (ushort)*param_1;
      }
    }
    iVar5 = (int)(short)uVar1;
    if (param_1[iVar5] == 0x20) {
      sVar3 = 1;
      iVar4 = iVar5 + -1;
      while ((0 < iVar4 && (param_1[iVar5 - sVar3] == 0x20))) {
        sVar3 = sVar3 + 1;
        iVar4 = iVar5 - sVar3;
      }
      FUN_004b8aa8(param_1,(uVar1 - sVar3) + 1,sVar3);
    }
  }
  return;
}


