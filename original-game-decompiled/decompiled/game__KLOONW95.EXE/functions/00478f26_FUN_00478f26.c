
/* ==== FUN_00478f26 @ 00478f26 ==== 
 * signature: undefined __stdcall FUN_00478f26(undefined4 * param_1, undefined4 * param_2)
 * body: 00478f26-00479126
 */

void FUN_00478f26(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  cVar1 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar2 = FUN_0048226d(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar3 = DAT_0053497e;
    puVar3[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
    DAT_0053497e = 4;
  }
  DAT_00534982 = (undefined4 *)param_1[1];
  cVar1 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar2 = FUN_0048226d(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar3 = DAT_0053497e;
    puVar3[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
    DAT_0053497e = 4;
  }
  DAT_00534982 = (undefined4 *)*param_1;
  cVar1 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar2 = FUN_0048226d(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar3 = DAT_0053497e;
    puVar3[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
    DAT_0053497e = 4;
  }
  DAT_00534982 = (undefined4 *)param_1[3];
  cVar1 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar2 = FUN_0048226d(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar3 = DAT_0053497e;
    puVar3[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
    DAT_0053497e = 4;
  }
  DAT_00534982 = (undefined4 *)param_1[2];
  cVar1 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar2 = FUN_0048226d(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar3 = DAT_0053497e;
    puVar3[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
    DAT_0053497e = 4;
  }
  DAT_00534982 = (undefined4 *)&DAT_80000004;
  FUN_004783c2();
  if (DAT_00534a02 == 0) {
    *(undefined ***)*DAT_00534982 = &PTR_FUN_00529218;
    puVar3 = DAT_00534982;
    *param_2 = DAT_0053497e;
    param_2[1] = puVar3;
    FUN_00481620();
  }
  return;
}


