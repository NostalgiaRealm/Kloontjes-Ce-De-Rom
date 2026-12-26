
/* ==== FUN_1000a020 @ 1000a020 ==== 
 * signature: undefined __fastcall FUN_1000a020(undefined4 param_1)
 * body: 1000a020-1000a08f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000a020(undefined4 param_1)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined4 extraout_ECX_00;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    fVar3 = (float10)FUN_10024e02(param_1);
    *(float *)(iVar2 * 4 + 0x1002e49c) = (float)fVar3;
    param_1 = extraout_ECX;
  } while (iVar2 < 0x201);
  iVar2 = 0;
  uVar1 = extraout_ECX;
  do {
    iVar2 = iVar2 + 1;
    fVar3 = (float10)FUN_10024e02(uVar1);
    *(float *)(iVar2 * 4 + 0x1002eca4) = (float)fVar3;
    uVar1 = extraout_ECX_00;
  } while (iVar2 < 0x100);
  _DAT_1002f0a8 = 0x3c800000;
  _DAT_1002f0ac = 0x38000000;
  return;
}


