
/* ==== FUN_00423dba @ 00423dba ==== 
 * signature: int __stdcall FUN_00423dba(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 00423dba-00423e4a
 */

int FUN_00423dba(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5
                )

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 == 0) {
    puVar3 = (undefined4 *)FUN_004259cb(param_1,param_2);
    *param_5 = *puVar3;
    FUN_00425afb(param_1);
    sVar1 = *(short *)(**(int **)(param_1 + 0x9c) + 4 + param_2 * 10);
    if (sVar1 < *(short *)(param_1 + 0x96)) {
      puVar3 = (undefined4 *)(sVar1 * 0x1c + **(int **)(param_1 + 0x98));
      puVar4 = param_3;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar2 = 0;
      *param_4 = *param_3;
    }
    else {
      iVar2 = FUN_004b5928(0xd0);
    }
  }
  else {
    FUN_00425afb(param_1);
    iVar2 = (int)sVar1;
  }
  return iVar2;
}


