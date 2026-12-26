
/* ==== FUN_0047c30e @ 0047c30e ==== 
 * signature: undefined __stdcall FUN_0047c30e(undefined4 * param_1, short param_2)
 * body: 0047c30e-0047c3fd
 */

void FUN_0047c30e(undefined4 *param_1,short param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = 0;
  cVar2 = (**(code **)(*(int *)*param_1 + 0x28))(param_1,param_2);
  uVar1 = DAT_00534982;
  if (cVar2 == '\0') {
    if (param_2 == 0xf) {
      uVar5 = (uint)(*(uint *)(*DAT_00534972 + -4 + DAT_0053497a) == DAT_00534982);
    }
    else if (param_2 == 0xe) {
      cVar2 = (**(code **)(*(int *)*param_1 + 0x28))(param_1,0xf);
      if (cVar2 != '\0') {
        DAT_00534982 = (uint)(DAT_00534982 == 0);
        return;
      }
      uVar5 = (uint)(*(uint *)(*DAT_00534972 + -4 + DAT_0053497a) != DAT_00534982);
    }
    FUN_00482582();
    FUN_00482582();
    cVar2 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar3 = FUN_0048226d(8);
      cVar2 = (char)uVar3;
    }
    uVar1 = uVar5;
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar4 = DAT_0053497e;
      puVar4[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
      DAT_0053497e = 4;
    }
  }
  DAT_00534982 = uVar1;
  return;
}


