
/* ==== FUN_0048952f @ 0048952f ==== 
 * signature: undefined __stdcall FUN_0048952f(void)
 * body: 0048952f-0048967d
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0048952f(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  short sVar7;
  undefined1 local_64 [64];
  int local_24 [4];
  int local_14 [3];
  undefined1 *local_8;
  
  uVar1 = FUN_004ac824();
  if ((char)uVar1 == '\0') {
    iVar6 = 1;
    uVar1 = FUN_00483075(1,8,local_24);
    if ((char)uVar1 == '\0') {
      return;
    }
    local_14[2] = (int)(short)DAT_00534982;
    if (local_14[2] < 9) {
      puVar5 = (uint *)0x0;
      local_8 = local_64;
      if (0 < local_14[2]) {
        do {
          iVar3 = (iVar6 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
          uVar1 = *(undefined4 *)(iVar3 + -4);
          iVar4 = iVar6 * 8;
          iVar6 = iVar6 + 1;
          *(undefined4 *)(local_64 + iVar4 + -8) = *(undefined4 *)(iVar3 + -8);
          *(undefined4 *)(local_64 + iVar4 + -4) = uVar1;
        } while (iVar6 <= local_14[2]);
      }
    }
    else {
      puVar5 = (uint *)FUN_00502f4f(local_14[2] << 3,1);
      if (puVar5 == (uint *)0x0) {
        local_8 = (undefined1 *)0x0;
      }
      else {
        local_8 = (undefined1 *)FUN_005038de(puVar5);
        iVar6 = 1;
        if (0 < local_14[2]) {
          do {
            iVar4 = (iVar6 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
            uVar1 = *(undefined4 *)(iVar4 + -4);
            iVar3 = iVar6 + 1;
            *(undefined4 *)(local_8 + iVar6 * 8 + -8) = *(undefined4 *)(iVar4 + -8);
            *(undefined4 *)(local_8 + iVar6 * 8 + -4) = uVar1;
            iVar6 = iVar3;
          } while (iVar3 <= local_14[2]);
        }
      }
    }
    if (local_8 == (undefined1 *)0x0) {
      return;
    }
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = local_24[0];
    local_14[0] = 2;
    local_14[1] = 0;
    uVar2 = FUN_00499cf3((int)(local_24 + 1));
    if (puVar5 != (uint *)0x0) {
      FUN_00502f5f(puVar5);
    }
    if (uVar2 == 0) {
      FUN_00482f0c(local_14);
      return;
    }
    uVar2 = FUN_0049015f(uVar2);
    sVar7 = (short)uVar2;
  }
  else {
    sVar7 = 2;
  }
  FUN_004816f0(sVar7);
  return;
}


