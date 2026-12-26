
/* ==== FUN_1000bd80 @ 1000bd80 ==== 
 * signature: undefined __fastcall FUN_1000bd80(undefined4 param_1)
 * body: 1000bd80-1000bdad
 */

void __fastcall FUN_1000bd80(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int iVar1;
  float10 fVar2;
  
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    fVar2 = (float10)FUN_10019412(param_1);
    *(float *)(iVar1 * 4 + 0x1005da6c) = (float)fVar2;
    param_1 = extraout_ECX;
  } while (iVar1 < 0x2000);
  return;
}


