
/* ==== FUN_004b2fe1 @ 004b2fe1 ==== 
 * signature: undefined __stdcall FUN_004b2fe1(short param_1)
 * body: 004b2fe1-004b3026
 */

void FUN_004b2fe1(short param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1 * 0x168 + -0x154 + *DAT_0052a134;
  if ((iVar1 != 0) &&
     (piVar2 = (int *)(iVar1 + 0x142), iVar1 = *piVar2 + -1, *piVar2 = iVar1, iVar1 < 1)) {
    FUN_004b2f8a(param_1);
    FUN_004b30ff(param_1);
    FUN_004b2e8b(param_1);
  }
  return;
}


