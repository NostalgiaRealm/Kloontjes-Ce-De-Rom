
/* ==== FUN_10017e4a @ 10017e4a ==== 
 * signature: undefined4 __cdecl FUN_10017e4a(int param_1)
 * body: 10017e4a-10017ff5
 */

undefined4 __cdecl FUN_10017e4a(int param_1)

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
    local_c = &DAT_100365e8;
    pcVar6 = DAT_100365e8;
LAB_10017ee0:
    bVar1 = true;
    pDVar2 = local_4;
  }
  else {
    if (((param_1 != 4) && (param_1 != 8)) && (param_1 != 0xb)) {
      if (param_1 == 0xf) {
        local_c = &DAT_100365f4;
        pcVar6 = DAT_100365f4;
      }
      else if (param_1 == 0x15) {
        local_c = &DAT_100365ec;
        pcVar6 = DAT_100365ec;
      }
      else {
        if (param_1 != 0x16) {
          return 0xffffffff;
        }
        local_c = &DAT_100365f0;
        pcVar6 = DAT_100365f0;
      }
      goto LAB_10017ee0;
    }
    pDVar2 = FUN_10015b33();
    uVar3 = FUN_10017ff6(param_1,pDVar2[0x14]);
    local_c = (undefined4 *)(uVar3 + 8);
    pcVar6 = (code *)*local_c;
  }
  if (bVar1) {
    FUN_10016167(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (!bVar1) {
      return 0;
    }
    FUN_100161cf(1);
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_100161cf(1);
    }
    FUN_10016cb1(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (param_1 == 4)) {
    local_4 = (DWORD *)pDVar2[0x15];
    pDVar2[0x15] = 0;
    if (param_1 == 8) {
      local_8 = pDVar2[0x16];
      pDVar2[0x16] = 0x8c;
      goto LAB_10017f5f;
    }
  }
  else {
LAB_10017f5f:
    if (param_1 == 8) {
      if (DAT_100365d8 < DAT_100365dc + DAT_100365d8) {
        iVar4 = DAT_100365d8 * 0xc;
        iVar5 = DAT_100365d8;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)((pDVar2[0x14] - 4) + iVar4) = 0;
        } while (iVar5 < DAT_100365dc + DAT_100365d8);
      }
      goto LAB_10017fa5;
    }
  }
  *local_c = 0;
LAB_10017fa5:
  if (bVar1) {
    FUN_100161cf(1);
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


