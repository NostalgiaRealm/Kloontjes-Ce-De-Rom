
/* ==== FUN_00413a9b @ 00413a9b ==== 
 * signature: undefined __stdcall FUN_00413a9b(int * param_1)
 * body: 00413a9b-00413acb
 */

void FUN_00413a9b(int *param_1)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = *param_1;
  sVar2 = *(size_t *)((int)param_1 + 0x16);
  if (0xc < (int)sVar2) {
    sVar2 = 0xc;
  }
  DAT_0052e600 = FUN_00422120(*(int **)((int)param_1 + 10),(void *)(iVar1 + 0x18),sVar2);
  FUN_004138fa(iVar1);
  return;
}


