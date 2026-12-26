
/* ==== FUN_10012410 @ 10012410 ==== 
 * signature: undefined __stdcall FUN_10012410(undefined4 param_1)
 * body: 10012410-100124a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012410(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_1003a6b8 = DAT_1002fe18;
  DAT_1003a6bc = DAT_1002fe1c;
  DAT_1003a6c0 = DAT_1002fe20;
  DAT_1003a6c4 = DAT_1002fe24;
  puVar2 = &DAT_1003a6c8;
  do {
    *puVar2 = DAT_1002fdf8;
    puVar3 = puVar2 + 4;
    puVar2[1] = DAT_1002fdfc;
    uVar1 = DAT_1002fe04;
    puVar2[2] = DAT_1002fe00;
    puVar2[3] = uVar1;
    puVar2 = puVar3;
  } while (puVar3 < &DAT_1003a7c8);
  _DAT_1003a7c8 = DAT_1002fe08;
  DAT_1003a7cc = DAT_1002fe0c;
  DAT_1003a7d0 = DAT_1002fe10;
  DAT_1003a7d4 = DAT_1002fe14;
  _DAT_1002fdf0 = 0;
  DAT_1002fde8 = param_1;
  _DAT_1002fdf4 = 0;
  return;
}


