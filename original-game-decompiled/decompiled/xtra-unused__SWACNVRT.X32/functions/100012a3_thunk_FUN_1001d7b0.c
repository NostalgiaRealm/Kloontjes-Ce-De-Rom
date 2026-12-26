
/* ==== thunk_FUN_1001d7b0 @ 100012a3 ==== 
 * signature: uint __stdcall thunk_FUN_1001d7b0(undefined4 param_1, int param_2, int * param_3, int param_4)
 * body: 100012a3-100012a7
 * thunk to: FUN_1001d7b0
 */

uint thunk_FUN_1001d7b0(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined *puVar4;
  undefined2 extraout_var;
  short sVar5;
  short sVar6;
  short asStack_8 [4];
  
  iVar2 = param_4;
  piVar1 = param_3;
  thunk_FUN_1001d690((int)param_3,param_2,asStack_8);
  sVar5 = 0;
  do {
    sVar6 = sVar5 + 1;
    pbVar3 = thunk_FUN_1001cb80(piVar1[sVar5 + 6]);
    thunk_FUN_1001cbf0(&param_1,&param_4,(int *)&stack0x00000014,*(int *)(pbVar3 + 8),
                       *(int *)(pbVar3 + 4),(int)asStack_8[sVar5],(ushort)*pbVar3,pbVar3[1],
                       (uint)pbVar3[3]);
    sVar5 = sVar6;
  } while (sVar6 < 3);
  puVar4 = thunk_FUN_1001cba0(piVar1[1]);
  thunk_FUN_1001cd70(&param_1,&param_4,(int *)&stack0x00000014,*(int *)(puVar4 + 8),
                     *(int *)(puVar4 + 4),*piVar1);
  return CONCAT22(extraout_var,(short)(param_4 - iVar2 >> 2));
}


