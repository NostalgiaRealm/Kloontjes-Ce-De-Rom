
/* ==== FUN_100251b0 @ 100251b0 ==== 
 * signature: undefined4 __cdecl FUN_100251b0(int param_1)
 * body: 100251b0-10025305
 */

undefined4 __cdecl FUN_100251b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 local_4;
  
  if (param_1 == 2) {
    puVar6 = &DAT_1008cd64;
    pcVar7 = DAT_1008cd64;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    uVar3 = FUN_1002535b(param_1);
    puVar6 = (undefined4 *)(uVar3 + 8);
    pcVar7 = (code *)*puVar6;
  }
  else if (param_1 == 0xf) {
    puVar6 = &DAT_1008cd70;
    pcVar7 = DAT_1008cd70;
  }
  else if (param_1 == 0x15) {
    puVar6 = &DAT_1008cd68;
    pcVar7 = DAT_1008cd68;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar6 = &DAT_1008cd6c;
    pcVar7 = DAT_1008cd6c;
  }
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
    FUN_10024ec9(3);
  }
  uVar2 = DAT_1008d0a0;
  uVar1 = DAT_1008d09c;
  if (((param_1 == 8) || (param_1 == 0xb)) || (uVar5 = local_4, param_1 == 4)) {
    DAT_1008d0a0 = 0;
    uVar5 = uVar2;
    if (param_1 == 8) {
      DAT_1008d09c = 0x8c;
      local_4 = uVar1;
      goto LAB_1002527f;
    }
  }
  else {
LAB_1002527f:
    if (param_1 == 8) {
      if (DAT_1008d090 < DAT_1008d094 + DAT_1008d090) {
        puVar6 = (undefined4 *)(DAT_1008d090 * 0xc + 0x1008d020);
        iVar4 = DAT_1008d094;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_100252bf;
    }
  }
  *puVar6 = 0;
LAB_100252bf:
  if (param_1 == 8) {
    (*pcVar7)(8,DAT_1008d09c);
  }
  else {
    (*pcVar7)(param_1);
    if ((param_1 != 0xb) && (param_1 != 4)) {
      return 0;
    }
  }
  if (param_1 == 8) {
    DAT_1008d09c = local_4;
  }
  DAT_1008d0a0 = uVar5;
  return 0;
}


