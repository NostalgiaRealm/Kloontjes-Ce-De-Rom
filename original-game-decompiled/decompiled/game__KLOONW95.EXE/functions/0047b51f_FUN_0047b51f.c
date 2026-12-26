
/* ==== FUN_0047b51f @ 0047b51f ==== 
 * signature: undefined1 __stdcall FUN_0047b51f(undefined4 * param_1, char param_2, short param_3, undefined4 * param_4)
 * body: 0047b51f-0047b760
 */

undefined1 FUN_0047b51f(undefined4 *param_1,char param_2,short param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  cVar2 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar4 = FUN_0048226d(8);
    cVar2 = (char)uVar4;
  }
  if (cVar2 != '\0') {
    puVar5 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar5 = DAT_0053497e;
    puVar5[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
  }
  DAT_0053497e = 6;
  DAT_00534982 = param_1;
  FUN_0048262f(&DAT_0053497e);
  cVar2 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar4 = FUN_0048226d(8);
    cVar2 = (char)uVar4;
  }
  if (cVar2 != '\0') {
    puVar5 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar5 = DAT_0053497e;
    puVar5[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
  }
  DAT_00534982 = (undefined4 *)(int)param_3;
  DAT_0053497e = 8;
  if (param_2 == '\0') {
    cVar2 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar4 = FUN_0048226d(8);
      cVar2 = (char)uVar4;
    }
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar5 = DAT_0053497e;
      puVar5[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
    }
    DAT_0053497e = 4;
    DAT_00534982 = (undefined4 *)&DAT_80000002;
    uVar3 = (**(code **)(*(int *)*param_1 + 4))(param_1,0x177);
    puVar1 = (undefined1 *)DAT_00534982;
    if (DAT_00534a02 == 0) {
      *param_4 = DAT_0053497e;
      param_4[1] = puVar1;
      FUN_00481620();
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    cVar2 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar4 = FUN_0048226d(8);
      cVar2 = (char)uVar4;
    }
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar5 = DAT_0053497e;
      puVar5[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
    }
    DAT_0053497e = *param_4;
    DAT_00534982 = (undefined4 *)param_4[1];
    FUN_0048262f(&DAT_0053497e);
    cVar2 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar4 = FUN_0048226d(8);
      cVar2 = (char)uVar4;
    }
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar5 = DAT_0053497e;
      puVar5[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
    }
    DAT_0053497e = 4;
    DAT_00534982 = (undefined4 *)0x3;
    uVar3 = (**(code **)(*(int *)*param_1 + 4))(param_1,0x17e);
  }
  return uVar3;
}


