
/* ==== FUN_00435d3b @ 00435d3b ==== 
 * signature: undefined __stdcall FUN_00435d3b(byte * param_1)
 * body: 00435d3b-00435e45
 */

void FUN_00435d3b(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar4;
  short sVar5;
  short sVar6;
  byte local_10c [262];
  short local_6;
  size_t sVar3;
  
  if (DAT_0052b0dc != 0) {
    if (DAT_0052b0e0 == (uint *)0x0) {
      DAT_0052b0e0 = (uint *)FUN_00502f4f(0,1);
    }
    FUN_00502f8e(DAT_0052b0e0,param_1 + 1,(uint)*param_1);
    FUN_00502f8e(DAT_0052b0e0,&DAT_00527254,1);
  }
  if (*param_1 == 0xff) {
    sVar3 = _strlen((char *)(param_1 + 1));
    uVar2 = (ushort)sVar3;
  }
  else {
    uVar2 = (ushort)*param_1;
  }
  if (1 < (short)uVar2) {
    local_10c[1] = 0;
    sVar5 = 1;
    local_6 = 1;
    if (0 < (short)uVar2) {
      do {
        iVar4 = (int)local_6;
        sVar6 = sVar5 + 1;
        bVar1 = param_1[iVar4];
        local_10c[sVar5] = bVar1;
        if (((bVar1 == 0x5e) && (bVar1 = (param_1 + iVar4)[1], 0x2f < bVar1)) && (bVar1 < 0x34)) {
          local_10c[sVar6] = 0;
          sVar6 = sVar5 + 2;
        }
        sVar5 = sVar6;
        local_6 = local_6 + 1;
      } while (local_6 <= (short)uVar2);
    }
    uVar2 = sVar5 - 1;
    local_10c[uVar2 + 1] = 0;
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    local_10c[0] = (byte)uVar2;
    if (sVar5 != local_6) {
      FUN_004b8955(local_10c,param_1);
    }
  }
  return;
}


