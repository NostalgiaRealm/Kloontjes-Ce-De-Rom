
/* ==== FUN_15f8_de92 @ 15f8:de92 ==== 
 * signature: uint __stdcall16far FUN_15f8_de92(undefined2 * param_1, undefined4 * param_2, byte * param_3)
 * body: 15f8:de92-15f8:df1c;15f8:df1e-15f8:df34
 */

uint __stdcall16far FUN_15f8_de92(undefined2 *param_1,undefined4 *param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  pbVar4 = (byte *)param_3;
  iVar3 = 1;
  iVar2 = 1;
  if (1 < *param_3) {
    do {
      if (((pbVar4[iVar3] == 0x5c) || (pbVar4[iVar3] == 0x2f)) || (pbVar4[iVar3] == 0x3a)) {
        iVar2 = iVar3 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*param_3);
  }
  if (iVar2 <= (int)(uint)*param_3) {
    do {
      if (pbVar4[iVar2] == 0x2e) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= (int)(uint)*param_3);
  }
  if (pbVar4[iVar2] != 0x2e) {
    return 0;
  }
  iVar2 = LSTRCMPI(unaff_CS,0x939,unaff_SS,pbVar4 + 1 + iVar2);
  if (iVar2 == 0) {
    uVar1 = FUN_15f8_e7dc(param_1,param_2);
    return uVar1;
  }
  uVar1 = FUN_15f8_e744(param_1,param_2,pbVar4 + 1);
  return uVar1;
}


