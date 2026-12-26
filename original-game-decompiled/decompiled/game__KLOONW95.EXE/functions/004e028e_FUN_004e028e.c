
/* ==== FUN_004e028e @ 004e028e ==== 
 * signature: undefined __stdcall FUN_004e028e(short param_1)
 * body: 004e028e-004e02e3
 */

void FUN_004e028e(short param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_0052ae78;
  FUN_004e1660(param_1);
  if (*DAT_00537374 == 0) {
    if (iVar2 == DAT_0052ae78) {
      iVar2 = 0;
    }
    uVar1 = FUN_004e116d(param_1,0);
    if ((short)uVar1 == 0) {
      FUN_004e103a((undefined *)0x0,FUN_004e00d2,0);
      FUN_004e0219();
    }
    if (iVar2 != 0) {
      DAT_0052ae78 = iVar2;
    }
  }
  return;
}


