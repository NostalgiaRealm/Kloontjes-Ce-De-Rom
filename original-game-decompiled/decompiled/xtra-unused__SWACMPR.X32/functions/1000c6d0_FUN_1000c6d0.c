
/* ==== FUN_1000c6d0 @ 1000c6d0 ==== 
 * signature: undefined __fastcall FUN_1000c6d0(undefined4 param_1)
 * body: 1000c6d0-1000c73f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000c6d0(undefined4 param_1)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined4 extraout_ECX_00;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    fVar3 = (float10)FUN_10019412(param_1);
    (&DAT_100374bc)[iVar2] = (float)fVar3;
    param_1 = extraout_ECX;
  } while (iVar2 < 0x201);
  iVar2 = 0;
  uVar1 = extraout_ECX;
  do {
    iVar2 = iVar2 + 1;
    fVar3 = (float10)FUN_10019412(uVar1);
    *(float *)(iVar2 * 4 + 0x10037cc4) = (float)fVar3;
    uVar1 = extraout_ECX_00;
  } while (iVar2 < 0x100);
  _DAT_100380c8 = 0x3c800000;
  _DAT_100380cc = 0x38000000;
  return;
}


