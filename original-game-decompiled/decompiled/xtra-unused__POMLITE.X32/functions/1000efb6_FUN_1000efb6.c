
/* ==== FUN_1000efb6 @ 1000efb6 ==== 
 * signature: undefined4 __cdecl FUN_1000efb6(int param_1)
 * body: 1000efb6-1000f161
 */

undefined4 __cdecl FUN_1000efb6(int param_1)

{
  bool bVar1;
  DWORD *pDVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  DWORD local_8;
  DWORD *local_4;
  
  bVar1 = false;
  if (param_1 == 2) {
    local_c = &DAT_1002c22c;
    pcVar6 = DAT_1002c22c;
LAB_1000f04c:
    bVar1 = true;
    pDVar2 = local_4;
  }
  else {
    if (((param_1 != 4) && (param_1 != 8)) && (param_1 != 0xb)) {
      if (param_1 == 0xf) {
        local_c = &DAT_1002c238;
        pcVar6 = DAT_1002c238;
      }
      else if (param_1 == 0x15) {
        local_c = &DAT_1002c230;
        pcVar6 = DAT_1002c230;
      }
      else {
        if (param_1 != 0x16) {
          return 0xffffffff;
        }
        local_c = &DAT_1002c234;
        pcVar6 = DAT_1002c234;
      }
      goto LAB_1000f04c;
    }
    pDVar2 = FUN_1000d6d4();
    uVar3 = FUN_1000f162(param_1,pDVar2[0x14]);
    local_c = (undefined4 *)(uVar3 + 8);
    pcVar6 = (code *)*local_c;
  }
  if (bVar1) {
    FUN_1000dd08(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (!bVar1) {
      return 0;
    }
    FUN_1000dd70(1);
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_1000dd70(1);
    }
    FUN_1000ddb6(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (param_1 == 4)) {
    local_4 = (DWORD *)pDVar2[0x15];
    pDVar2[0x15] = 0;
    if (param_1 == 8) {
      local_8 = pDVar2[0x16];
      pDVar2[0x16] = 0x8c;
      goto LAB_1000f0cb;
    }
  }
  else {
LAB_1000f0cb:
    if (param_1 == 8) {
      if (DAT_1002c190 < DAT_1002c194 + DAT_1002c190) {
        iVar4 = DAT_1002c190 * 0xc;
        iVar5 = DAT_1002c190;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)((pDVar2[0x14] - 4) + iVar4) = 0;
        } while (iVar5 < DAT_1002c194 + DAT_1002c190);
      }
      goto LAB_1000f111;
    }
  }
  *local_c = 0;
LAB_1000f111:
  if (bVar1) {
    FUN_1000dd70(1);
  }
  if (param_1 == 8) {
    (*pcVar6)(8,pDVar2[0x16]);
  }
  else {
    (*pcVar6)(param_1);
    if ((param_1 != 0xb) && (param_1 != 4)) {
      return 0;
    }
  }
  pDVar2[0x15] = (DWORD)local_4;
  if (param_1 == 8) {
    pDVar2[0x16] = local_8;
  }
  return 0;
}


