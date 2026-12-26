
/* ==== FUN_004bdf25 @ 004bdf25 ==== 
 * signature: undefined __stdcall FUN_004bdf25(undefined4 * param_1, int * param_2, undefined4 * param_3, char param_4, char param_5)
 * body: 004bdf25-004be046
 */

void FUN_004bdf25(undefined4 *param_1,int *param_2,undefined4 *param_3,char param_4,char param_5)

{
  short sVar1;
  undefined4 *puVar2;
  uint *puVar3;
  short sVar4;
  undefined2 local_8c;
  uint local_8a [26];
  undefined *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  local_14 = *param_3;
  local_10 = param_3[1];
  FUN_004dc5bc(&local_20);
  if (*(short *)(param_1 + 2) < 0) {
    FUN_004ddd7b(&local_8c);
  }
  else {
    FUN_004dde82(&local_8c);
  }
  local_8 = *(undefined4 *)((int)param_1 + 0xe);
  local_c = *(uint *)((int)param_1 + 10);
  local_1c = local_14;
  local_18 = local_10;
  if (param_4 == '\0') {
    sVar1 = (short)local_14;
    sVar4 = -local_14._2_2_;
    FUN_004dd934((short *)&local_1c,sVar4,-sVar1);
    FUN_004dd934((short *)&local_c,sVar4,-sVar1);
  }
  FUN_004358b4((int)&local_8c,(undefined2 *)&local_c);
  FUN_004dc040((undefined2 *)&local_c);
  puVar2 = FUN_0043fdf4((short *)&local_1c);
  *param_2 = (int)puVar2;
  puVar3 = FUN_004be055(param_1);
  FUN_004c4530(puVar3,local_8a,(uint *)((int)puVar3 + 6),&local_c,0,(uint *)0x0);
  FUN_004be07f();
  if (param_5 != '\0') {
    FUN_004c6b50(0x3039,0,(int *)0x0);
  }
  FUN_004400a4();
  if (*(short *)(param_1 + 2) < 0) {
    FUN_004dc089((undefined *)&local_8c);
  }
  else {
    FUN_004dc150((undefined *)&local_8c);
  }
  FUN_004debdf(local_20);
  if (((int *)*param_2 == (int *)0x0) || (*(int *)*param_2 == 0)) {
    *param_2 = 0;
  }
  return;
}


