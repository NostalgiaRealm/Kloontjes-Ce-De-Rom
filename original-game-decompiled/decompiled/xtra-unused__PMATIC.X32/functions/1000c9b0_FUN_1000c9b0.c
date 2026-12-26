
/* ==== FUN_1000c9b0 @ 1000c9b0 ==== 
 * signature: undefined __thiscall FUN_1000c9b0(void * this, int * param_1, int * param_2)
 * body: 1000c9b0-1000ca36
 */

void __thiscall FUN_1000c9b0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10 [2];
  int local_8 [2];
  
  local_20 = *param_2;
  local_18 = param_2[2] - local_20;
  local_1c = param_2[1];
  local_14 = param_2[3] - local_1c;
  piVar5 = FUN_1000c8a0(this,local_10,&local_18);
  iVar1 = *piVar5;
  iVar2 = piVar5[1];
  piVar5 = (int *)FUN_1000c970(this,local_8,&local_20);
  iVar3 = *piVar5;
  iVar4 = piVar5[1];
  *param_1 = iVar3;
  param_1[2] = iVar1 + iVar3;
  param_1[1] = iVar4;
  param_1[3] = iVar2 + iVar4;
  return;
}


