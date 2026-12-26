
/* ==== FUN_004ead39 @ 004ead39 ==== 
 * signature: undefined4 __stdcall FUN_004ead39(undefined4 param_1)
 * body: 004ead39-004ead8f
 */

undefined4 FUN_004ead39(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  undefined2 uVar5;
  
  uVar5 = 0;
  iVar2 = FUN_0043d1b7();
  if (iVar2 == 0) {
    uVar5 = 0xffce;
  }
  DAT_00535ed8 = param_1;
  sVar1 = 0;
  do {
    sVar4 = sVar1;
    uVar3 = FUN_004161a3(0);
    (&DAT_00535eb8)[sVar4] = uVar3;
    (&DAT_00535ee8)[sVar4] = 0;
    sVar1 = sVar4 + 1;
  } while ((short)(sVar4 + 1) < 8);
  return CONCAT22(sVar4 >> 0xf,uVar5);
}


