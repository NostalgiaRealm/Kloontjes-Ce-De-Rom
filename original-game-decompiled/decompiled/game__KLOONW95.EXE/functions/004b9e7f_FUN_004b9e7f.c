
/* ==== FUN_004b9e7f @ 004b9e7f ==== 
 * signature: uint __stdcall FUN_004b9e7f(int * param_1)
 * body: 004b9e7f-004b9f91
 */

uint FUN_004b9e7f(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  
  pbVar2 = (byte *)FUN_004b9e57(param_1);
  if (*pbVar2 == 0xff) {
    sVar3 = _strlen((char *)(pbVar2 + 1));
    uVar6 = (ushort)sVar3;
  }
  else {
    uVar6 = (ushort)*pbVar2;
  }
  sVar7 = uVar6 - 3;
  if (sVar7 < 0) {
    sVar7 = 0;
  }
  if (*pbVar2 == 0xff) {
    sVar3 = _strlen((char *)(pbVar2 + 1));
    uVar4 = sVar3 & 0xffff;
  }
  else {
    uVar4 = (uint)*pbVar2;
  }
  uVar6 = (ushort)uVar4;
  bVar1 = pbVar2[(short)uVar6];
  while (bVar1 != 0x2e) {
    if ((short)uVar4 < sVar7) goto LAB_004b9ee8;
    uVar6 = (short)uVar4 - 1;
    uVar4 = (uint)uVar6;
    bVar1 = pbVar2[(short)uVar6];
  }
  if ((short)uVar6 < sVar7) {
LAB_004b9ee8:
    uVar4 = 0;
  }
  else {
    uVar4 = 0x2e00;
    if (*pbVar2 == 0xff) {
      sVar3 = _strlen((char *)(pbVar2 + 1));
    }
    else {
      sVar3 = (size_t)*pbVar2;
    }
    if ((int)(short)(uVar6 + 1) <= (int)sVar3) {
      uVar4 = _toupper((uint)pbVar2[(short)(uVar6 + 1)]);
      uVar4 = uVar4 | 0x2e00;
    }
    uVar4 = uVar4 << 8;
    if (*pbVar2 == 0xff) {
      sVar3 = _strlen((char *)(pbVar2 + 1));
    }
    else {
      sVar3 = (size_t)*pbVar2;
    }
    if ((int)(short)(uVar6 + 2) <= (int)sVar3) {
      uVar5 = _toupper((uint)pbVar2[(short)(uVar6 + 2)]);
      uVar4 = uVar4 | uVar5;
    }
    uVar4 = uVar4 << 8;
    if (*pbVar2 == 0xff) {
      sVar3 = _strlen((char *)(pbVar2 + 1));
    }
    else {
      sVar3 = (size_t)*pbVar2;
    }
    if ((int)(short)(uVar6 + 3) <= (int)sVar3) {
      uVar5 = _toupper((uint)pbVar2[(short)(uVar6 + 3)]);
      uVar4 = uVar4 | uVar5;
    }
  }
  return uVar4;
}


