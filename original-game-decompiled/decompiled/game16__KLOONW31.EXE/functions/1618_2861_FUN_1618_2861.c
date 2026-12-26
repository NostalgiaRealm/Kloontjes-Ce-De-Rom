
/* ==== FUN_1618_2861 @ 1618:2861 ==== 
 * signature: undefined __stdcall16far FUN_1618_2861(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1618:2861-1618:2957
 */

void __stdcall16far FUN_1618_2861(int param_1,undefined4 *param_2,undefined2 param_3)

{
  uint *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined2 uVar4;
  char cVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 local_8;
  
  local_8 = 0;
  puVar2 = (undefined2 *)((int)*(undefined4 *)*param_2 + 0x28);
  cVar5 = (*(code *)*puVar2)();
  if (cVar5 == '\0') {
    if (param_1 == 0xf) {
      piVar3 = (int *)*(undefined4 *)0xbcb2;
      if ((*(int *)0xbcc2 == *(int *)(*piVar3 + *(int *)0xbcba + -4)) &&
         (*(int *)0xbcc4 == *(int *)(*piVar3 + *(int *)0xbcba + -2))) {
        local_8 = 1;
      }
      else {
        local_8 = 0;
      }
    }
    else if (param_1 == 0xe) {
      puVar2 = (undefined2 *)((int)*(undefined4 *)*param_2 + 0x28);
      cVar5 = (*(code *)*puVar2)();
      uVar4 = DAT_1628_2046;
      if (cVar5 != '\0') {
        if ((*(int *)0xbcc2 == 0) && (*(int *)0xbcc4 == 0)) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        *(undefined2 *)0xbcc2 = uVar6;
        *(undefined2 *)0xbcc4 = 0;
        return;
      }
      piVar3 = (int *)*(undefined4 *)0xbcb2;
      if ((*(int *)0xbcc2 == *(int *)(*piVar3 + *(int *)0xbcba + -4)) &&
         (*(int *)0xbcc4 == *(int *)(*piVar3 + *(int *)0xbcba + -2))) {
        local_8 = 0;
      }
      else {
        local_8 = 1;
      }
    }
    FUN_11c8_0062();
    FUN_11c8_0062();
    iVar8 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
    if ((*(int *)0xbcb8 < iVar8) ||
       ((*(int *)0xbcb8 <= iVar8 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
      uVar7 = FUN_12e0_04f8(8);
      cVar5 = (char)uVar7;
    }
    else {
      cVar5 = '\x01';
    }
    if (cVar5 != '\0') {
      piVar3 = (int *)*(undefined4 *)0xbcb2;
      iVar8 = ((int *)piVar3)[1];
      puVar9 = (undefined2 *)(*piVar3 + *(int *)0xbcba);
      *puVar9 = DAT_1620_bcbe;
      puVar9[1] = DAT_1620_bcc0;
      puVar9[2] = DAT_1620_bcc2;
      puVar9[3] = DAT_1620_bcc4;
      uVar4 = DAT_1628_2046;
      puVar1 = (uint *)0xbcba;
      uVar7 = *puVar1;
      *puVar1 = *puVar1 + 8;
      *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar7);
      uVar4 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
    }
    uVar4 = DAT_1628_2046;
    *(undefined2 *)0xbcc2 = local_8;
    *(undefined2 *)0xbcc4 = 0;
  }
  return;
}


