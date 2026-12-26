
/* ==== FUN_004ece34 @ 004ece34 ==== 
 * signature: undefined __stdcall FUN_004ece34(char param_1, uint * param_2, int * param_3, int param_4)
 * body: 004ece34-004ece9c
 */

void FUN_004ece34(char param_1,uint *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  short sVar3;
  short local_14;
  short local_c;
  
  puVar1 = (undefined4 *)*param_2;
  local_c = (short)puVar1[2];
  sVar3 = ((-(ushort)(param_1 == '\0') & 0xfffe) + 1) * (*(short *)(puVar1 + 3) - local_c) + local_c
          + 2;
  if (param_1 != '\0') {
    sVar3 = (*(short *)(puVar1 + 3) - local_c) + 2 + sVar3;
  }
  local_14 = (short)*puVar1;
  if (sVar3 < local_14) {
    sVar3 = local_14;
  }
  uVar2 = FUN_004ecd40(sVar3,param_2);
  FUN_004ecdbe((int)(short)uVar2,param_2,param_3,param_4);
  return;
}


