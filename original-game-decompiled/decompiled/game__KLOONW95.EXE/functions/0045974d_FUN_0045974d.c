
/* ==== FUN_0045974d @ 0045974d ==== 
 * signature: bool __stdcall FUN_0045974d(undefined * param_1, int * param_2)
 * body: 0045974d-00459976
 */

bool FUN_0045974d(undefined *param_1,int *param_2)

{
  bool bVar1;
  ushort uVar2;
  char *_Source;
  uint uVar3;
  size_t sVar4;
  short sVar5;
  byte local_218;
  uint local_217 [65];
  byte local_110;
  char local_10f [263];
  size_t local_8;
  
  if (param_1 == (undefined *)0x0) {
    bVar1 = false;
  }
  else {
    _Source = (char *)FUN_00459d4e(param_1,&local_8);
    FUN_004b9dbe(param_2,&local_218,0x104);
    FUN_004b9dbe(param_2,&local_110,0x104);
    uVar3 = FUN_00459cfa(&local_110);
    uVar2 = (short)uVar3 - 1;
    if (-1 < (short)uVar2) {
      local_10f[uVar2] = '\0';
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      local_110 = (byte)uVar2;
    }
    if (local_110 == 0xff) {
      sVar4 = _strlen(local_10f);
      uVar3 = sVar4 & 0xffff;
    }
    else {
      uVar3 = (uint)local_110;
    }
    do {
      if (_Source == (char *)0x0) {
        if (local_218 == 0xff) {
          sVar4 = _strlen((char *)local_217);
          uVar2 = (ushort)sVar4;
        }
        else {
          uVar2 = (ushort)local_218;
        }
        sVar4 = _strlen(PTR_DAT_005286c8);
        if (0x104 < sVar4 + (int)(short)uVar2) {
          return false;
        }
        FUN_0050e960((uint *)((int)local_217 + (int)(short)uVar2),(uint *)PTR_DAT_005286c8);
        sVar4 = _strlen((char *)local_217);
        *(undefined1 *)((int)local_217 + (sVar4 & 0xffff)) = 0;
        sVar4 = _strlen((char *)local_217);
        if ((ushort)sVar4 < 0x100) {
          sVar4 = _strlen((char *)local_217);
          local_218 = (byte)sVar4;
        }
        else {
          local_218 = 0xff;
        }
        FUN_004b9f92(param_2);
        FUN_004ba024(param_2,(int)&local_218);
        bVar1 = FUN_004babff(param_2);
        return bVar1;
      }
      sVar5 = (short)uVar3;
      if (0x104 < (int)(local_8 + (int)sVar5)) {
        return false;
      }
      _strncpy(local_10f + sVar5,_Source,local_8);
      local_10f[local_8 + (int)sVar5] = '\0';
      sVar4 = _strlen(local_10f);
      local_10f[sVar4 & 0xffff] = '\0';
      sVar4 = _strlen(local_10f);
      if ((ushort)sVar4 < 0x100) {
        sVar4 = _strlen(local_10f);
        local_110 = (byte)sVar4;
      }
      else {
        local_110 = 0xff;
      }
      FUN_004b9f92(param_2);
      FUN_004ba024(param_2,(int)&local_110);
      _Source = FUN_00459d64((int)_Source,&local_8);
      bVar1 = FUN_004babff(param_2);
    } while (!bVar1);
    bVar1 = true;
  }
  return bVar1;
}


