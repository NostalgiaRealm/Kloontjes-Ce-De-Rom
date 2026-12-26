
/* ==== FUN_1000e8d0 @ 1000e8d0 ==== 
 * signature: uint __stdcall FUN_1000e8d0(undefined4 param_1, int param_2, int * param_3, int param_4)
 * body: 1000e8d0-1000e977
 */

uint FUN_1000e8d0(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined *puVar4;
  undefined2 extraout_var;
  short sVar5;
  short sVar6;
  short local_8 [4];
  
  iVar2 = param_4;
  piVar1 = param_3;
  FUN_1000e7e0((int)param_3,param_2,local_8);
  sVar5 = 0;
  do {
    sVar6 = sVar5 + 1;
    pbVar3 = FUN_10013e40(piVar1[sVar5 + 6]);
    FUN_1000c7f0(&param_1,&param_4,(int *)&stack0x00000014,*(int *)(pbVar3 + 8),*(int *)(pbVar3 + 4)
                 ,(int)local_8[sVar5],(ushort)*pbVar3,pbVar3[1],(uint)pbVar3[3]);
    sVar5 = sVar6;
  } while (sVar6 < 3);
  puVar4 = FUN_10013e60(piVar1[1]);
  FUN_1000c920(&param_1,&param_4,(int *)&stack0x00000014,*(int *)(puVar4 + 8),*(int *)(puVar4 + 4),
               *piVar1);
  return CONCAT22(extraout_var,(short)(param_4 - iVar2 >> 2));
}


