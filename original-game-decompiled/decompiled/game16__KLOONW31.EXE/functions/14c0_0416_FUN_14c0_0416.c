
/* ==== FUN_14c0_0416 @ 14c0:0416 ==== 
 * signature: undefined __stdcall16far FUN_14c0_0416(int * param_1, undefined2 param_2, uint * param_3, uint * param_4)
 * body: 14c0:0416-14c0:049a
 */

void __stdcall16far FUN_14c0_0416(int *param_1,undefined2 param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  local_4 = ((uint *)param_4)[2];
  local_6 = *param_4;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (uint *)param_3;
  local_e = *param_3;
  local_c = puVar1[2];
  local_a = puVar1[4];
  local_8 = puVar1[6];
  local_16 = *param_1;
  local_14 = param_1[2];
  local_12 = param_1[4];
  local_10 = param_1[6];
  FUN_1090_0000((int *)CONCAT22(unaff_SS,&local_16),&local_e,unaff_SS,&local_6,unaff_SS);
  *(long *)((uint *)param_4 + 2) = (long)(int)local_4;
  *(long *)param_4 = (long)(int)local_6;
  return;
}


