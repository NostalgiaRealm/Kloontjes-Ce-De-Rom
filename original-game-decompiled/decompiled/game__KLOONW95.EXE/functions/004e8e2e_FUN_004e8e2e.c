
/* ==== FUN_004e8e2e @ 004e8e2e ==== 
 * signature: bool __stdcall FUN_004e8e2e(undefined4 param_1)
 * body: 004e8e2e-004e8e58
 */

bool FUN_004e8e2e(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  piVar1 = (int *)FUN_004e8de7(param_1);
  if (piVar1 == (int *)0x0) {
    bVar3 = false;
  }
  else {
    iVar2 = FUN_00504780((int *)(*piVar1 + 0x34),&DAT_00523648);
    bVar3 = iVar2 == 0;
  }
  return bVar3;
}


