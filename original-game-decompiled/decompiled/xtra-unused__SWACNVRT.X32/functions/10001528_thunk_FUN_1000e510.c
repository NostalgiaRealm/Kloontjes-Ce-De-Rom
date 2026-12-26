
/* ==== thunk_FUN_1000e510 @ 10001528 ==== 
 * signature: undefined __fastcall thunk_FUN_1000e510(undefined4 param_1)
 * body: 10001528-1000152c
 * thunk to: FUN_1000e510
 */

void __fastcall thunk_FUN_1000e510(undefined4 param_1)

{
  undefined4 extraout_ECX;
  int iVar1;
  float10 fVar2;
  
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    fVar2 = (float10)FUN_10024e02(param_1);
    *(float *)(iVar1 * 4 + 0x100437cc) = (float)fVar2;
    param_1 = extraout_ECX;
  } while (iVar1 < 0x2000);
  return;
}


