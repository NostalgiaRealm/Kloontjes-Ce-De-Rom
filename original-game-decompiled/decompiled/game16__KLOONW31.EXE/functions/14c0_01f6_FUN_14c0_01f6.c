
/* ==== FUN_14c0_01f6 @ 14c0:01f6 ==== 
 * signature: undefined __stdcall16far FUN_14c0_01f6(int * param_1, uint * param_2, uint * param_3, undefined2 param_4)
 * body: 14c0:01f6-14c0:029a
 */

void __stdcall16far FUN_14c0_01f6(int *param_1,uint *param_2,uint *param_3,undefined2 param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (uint *)param_2;
  local_12 = *param_2;
  local_10 = puVar1[2];
  local_e = puVar1[4];
  local_c = puVar1[6];
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  local_1a = *param_1;
  local_18 = piVar2[2];
  local_16 = piVar2[4];
  local_14 = piVar2[6];
  local_a = *param_3;
  local_8 = param_3[2];
  local_6 = param_3[4];
  local_4 = param_3[6];
  FUN_10b0_0a70((int *)CONCAT22(unaff_SS,&local_1a),&local_12,unaff_SS,&local_a,unaff_SS);
  *(long *)param_3 = (long)(int)local_a;
  *(long *)(param_3 + 2) = (long)(int)local_8;
  *(long *)(param_3 + 4) = (long)(int)local_6;
  *(long *)(param_3 + 6) = (long)(int)local_4;
  return;
}


