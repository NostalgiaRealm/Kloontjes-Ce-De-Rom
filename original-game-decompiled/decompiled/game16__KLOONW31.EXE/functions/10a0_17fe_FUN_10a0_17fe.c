
/* ==== FUN_10a0_17fe @ 10a0:17fe ==== 
 * signature: undefined __stdcall16far FUN_10a0_17fe(undefined2 * param_1, int param_2, int param_3, undefined4 param_4, undefined2 param_5, undefined2 param_6, undefined1 param_7, undefined2 param_8, undefined4 * param_9)
 * body: 10a0:17fe-10a0:1883
 */

void __stdcall16far
FUN_10a0_17fe(undefined2 *param_1,int param_2,int param_3,undefined4 param_4,undefined2 param_5,
             undefined2 param_6,undefined1 param_7,undefined2 param_8,undefined4 *param_9)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int unaff_SS;
  int local_a;
  int local_8;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0;
  puVar1[3] = param_8;
  *(undefined1 *)(puVar1 + 4) = param_7;
  puVar1[5] = param_6;
  *(undefined4 *)(puVar1 + 6) = param_4;
  puVar1[8] = param_5;
  if (param_3 != -1) {
    if (param_2 != -1) goto LAB_10a0_1873;
  }
  FUN_10a0_01d2((undefined1 *)param_1,1,param_9);
  FUN_1098_0630(&local_a,unaff_SS);
  param_2 = local_4 + local_a;
  param_3 = local_8 + local_4 + local_a + 1;
  FUN_10a0_01d2((undefined1 *)param_1,0,param_9);
LAB_10a0_1873:
  puVar1[1] = param_3;
  puVar1[2] = param_2;
  return;
}


