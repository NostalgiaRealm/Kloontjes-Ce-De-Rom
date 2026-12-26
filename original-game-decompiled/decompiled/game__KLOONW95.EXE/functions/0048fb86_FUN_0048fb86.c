
/* ==== FUN_0048fb86 @ 0048fb86 ==== 
 * signature: undefined __stdcall FUN_0048fb86(char param_1, char param_2)
 * body: 0048fb86-0048fce3
 */

void FUN_0048fb86(char param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  byte local_11c [260];
  short local_18;
  int local_14;
  uint *local_10;
  int iStack_c;
  int local_8;
  
  cVar3 = FUN_004f3e8d();
  iVar5 = DAT_00534a4e;
  if (DAT_00534a4e < 0) {
    uVar4 = FUN_00494704();
    iVar5 = (int)(short)uVar4;
  }
  else {
    DAT_00534a4e = -1;
  }
  local_8 = DAT_00534a4a;
  if ((DAT_00534a4a == 0) && (param_1 != '\0')) {
    FUN_00495d2f(local_11c);
    local_8 = FUN_00482210(local_11c);
  }
  else {
    DAT_00534a4a = 0;
  }
  local_18 = DAT_00534a44;
  DAT_00534a44 = DAT_00534a44 + 1;
  if (DAT_00534a40 <= DAT_00534a44) {
    DAT_00534a44 = 0;
  }
  if (DAT_00534a42 == DAT_00534a44) {
    piVar1 = (int *)(DAT_00534a42 * 0xc + 0x14 + *DAT_00534a46);
    local_14 = *piVar1;
    local_10 = (uint *)piVar1[1];
    iStack_c = piVar1[2];
    FUN_00502f5f(local_10);
    if (-1 < local_14) {
      iVar6 = FUN_004824bb(local_14);
      sVar7 = 0;
      if (0 < DAT_00534a40) {
        do {
          iVar8 = (int)sVar7;
          sVar7 = sVar7 + 1;
          piVar1 = (int *)(iVar8 * 0xc + 0x14 + *DAT_00534a46);
          *piVar1 = *piVar1 - iVar6;
        } while (sVar7 < DAT_00534a40);
      }
    }
    DAT_00534a42 = DAT_00534a42 + 1;
    if (DAT_00534a40 <= DAT_00534a42) {
      DAT_00534a42 = 0;
    }
  }
  uVar4 = 0xffffffff;
  if (param_2 != '\0') {
    uVar4 = FUN_004822be();
  }
  puVar2 = (undefined4 *)(local_18 * 0xc + 0x14 + *DAT_00534a46);
  *puVar2 = uVar4;
  puVar2[1] = local_8;
  puVar2[2] = cVar3 + iVar5;
  return;
}


