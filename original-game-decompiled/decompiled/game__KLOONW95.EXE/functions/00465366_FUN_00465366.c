
/* ==== FUN_00465366 @ 00465366 ==== 
 * signature: undefined __stdcall FUN_00465366(short * param_1)
 * body: 00465366-004653de
 */

void FUN_00465366(short *param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined *puVar3;
  
  if (DAT_005317d8 == (code *)0x0) {
    puVar3 = &DAT_0052ceb2;
    uVar1 = *(ushort *)(DAT_0052d490 + 0x7f2);
    if (uVar1 != 0xff) {
      puVar3 = &DAT_0052ceba;
    }
    if ((uVar1 == 0) || (bVar2 = true, DAT_00534f10 <= (short)uVar1)) {
      bVar2 = false;
    }
    if (bVar2) {
      FUN_004b8215(uVar1);
    }
    FUN_004d6dcb(param_1,puVar3);
    if (bVar2) {
      FUN_004b8215(0);
    }
  }
  else if (DAT_005317d4 == 0) {
    (*DAT_005317d8)(param_1);
  }
  else {
    FUN_004a46b4();
  }
  return;
}


