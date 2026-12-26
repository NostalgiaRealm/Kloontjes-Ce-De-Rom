
/* ==== FUN_15d0_a0b8 @ 15d0:a0b8 ==== 
 * signature: undefined __stdcall16far FUN_15d0_a0b8(byte * param_1)
 * body: 15d0:a0b8-15d0:a0da;15d0:a0dc-15d0:a140;15d0:a142-15d0:a148;15d0:a14a-15d0:a1a6
 */

void __stdcall16far FUN_15d0_a0b8(byte *param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar3 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar4 = pbVar3;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar4 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if (0 < (int)uVar1) {
    if (pbVar3[1] == 0x20) {
      iVar2 = 0;
      if (0 < (int)uVar1) {
        iVar2 = 0;
        do {
          if (pbVar3[iVar2 + 1] != 0x20) break;
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)uVar1);
      }
      FUN_1568_0672(iVar2,1,param_1);
      if (*param_1 == 0xff) {
        uVar1 = 0xffff;
        pbVar4 = pbVar3;
        do {
          pbVar4 = pbVar4 + 1;
          if (uVar1 == 0) break;
          uVar1 = uVar1 - 1;
        } while (*pbVar4 != 0);
        uVar1 = ~uVar1 - 1;
      }
      else {
        uVar1 = (uint)*param_1;
      }
    }
    if (pbVar3[uVar1] == 0x20) {
      local_4 = 1;
      if (0 < (int)(uVar1 - 1)) {
        local_4 = 1;
        do {
          if (pbVar3[uVar1 - local_4] != 0x20) break;
          local_4 = local_4 + 1;
        } while (0 < (int)(uVar1 - local_4));
      }
      FUN_1568_0672(local_4,(uVar1 - local_4) + 1,param_1);
      return;
    }
  }
  return;
}


