
/* ==== FUN_004b2eeb @ 004b2eeb ==== 
 * signature: undefined __stdcall FUN_004b2eeb(short param_1)
 * body: 004b2eeb-004b2f10
 */

void FUN_004b2eeb(short param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x168 + -0x154 + *DAT_0052a134;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x142);
    *piVar1 = *piVar1 + 1;
  }
  return;
}


