
/* ==== FUN_004b2f8a @ 004b2f8a ==== 
 * signature: undefined __stdcall FUN_004b2f8a(short param_1)
 * body: 004b2f8a-004b2fe0
 */

void FUN_004b2f8a(short param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 1;
  if (0 < *(int *)(*DAT_0052a134 + 8)) {
    do {
      iVar1 = sVar2 * 0x168 + -0x154 + *DAT_0052a134;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
        FUN_00412f65(*(int **)(iVar1 + 0x13a),param_1);
      }
      sVar2 = sVar2 + 1;
    } while ((int)sVar2 <= *(int *)(*DAT_0052a134 + 8));
  }
  return;
}


