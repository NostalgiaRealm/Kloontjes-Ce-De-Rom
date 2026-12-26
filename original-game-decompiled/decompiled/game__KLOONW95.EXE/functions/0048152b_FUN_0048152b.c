
/* ==== FUN_0048152b @ 0048152b ==== 
 * signature: undefined __stdcall FUN_0048152b(int * param_1, undefined4 param_2)
 * body: 0048152b-004815a6
 */

void FUN_0048152b(int *param_1,undefined4 param_2)

{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  int local_c;
  uint *local_8;
  
  puVar2 = FUN_00481501(param_1);
  if (puVar2 != (uint *)0x0) {
    piVar3 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_c = *piVar3;
    local_8 = (uint *)piVar3[1];
    *piVar3 = 6;
    piVar3[1] = (int)puVar2;
    FUN_004825f0(local_c,local_8);
    cVar1 = FUN_0048121f(puVar2,param_2);
    if (cVar1 == '\0') {
      local_c = 6;
      *(int *)(*puVar2 + 4) = *(int *)(*puVar2 + 4) + 1;
      local_8 = puVar2;
      FUN_00482f0c(&local_c);
    }
  }
  return;
}


