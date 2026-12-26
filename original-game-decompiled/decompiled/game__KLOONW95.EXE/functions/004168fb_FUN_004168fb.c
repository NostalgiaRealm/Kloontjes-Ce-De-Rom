
/* ==== FUN_004168fb @ 004168fb ==== 
 * signature: undefined4 __stdcall FUN_004168fb(undefined4 param_1, short param_2)
 * body: 004168fb-004169c6
 */

undefined4 FUN_004168fb(undefined4 param_1,short param_2)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int iVar5;
  short *psVar6;
  short sVar7;
  undefined4 local_10;
  short local_a;
  
  sVar7 = param_1._2_2_ + 1;
  iVar5 = *(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + *DAT_0052a134;
  sVar2 = *(short *)(iVar5 + 0xe);
  if (sVar7 < 1) {
    sVar7 = 1;
  }
  local_a = sVar2;
  if (param_2 < sVar2) {
    local_a = param_2;
  }
  psVar6 = (short *)(**(int **)(iVar5 + -0x14c) + 0x1c + sVar7 * 2);
  sVar1 = sVar7;
  while( true ) {
    if (local_a < sVar1) {
      if (sVar7 <= sVar2) {
        sVar7 = sVar2 + 1;
      }
      if (param_2 < sVar7) {
        local_10 = FUN_004161a3((short)param_1);
      }
      else {
        local_10 = FUN_00416183((short)param_1,sVar7);
      }
      return local_10;
    }
    uVar4 = FUN_00416183((short)param_1,sVar1);
    if (*psVar6 == 0) break;
    bVar3 = FUN_0041717c(uVar4,0);
    if (CONCAT31(extraout_var,bVar3) != 0) {
      return uVar4;
    }
    sVar1 = sVar1 + 1;
    psVar6 = psVar6 + 1;
  }
  return uVar4;
}


