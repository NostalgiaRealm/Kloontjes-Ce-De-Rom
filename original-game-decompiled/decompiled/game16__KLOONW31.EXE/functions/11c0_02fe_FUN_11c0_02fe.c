
/* ==== FUN_11c0_02fe @ 11c0:02fe ==== 
 * signature: undefined __stdcall16far FUN_11c0_02fe(int param_1, int * param_2)
 * body: 11c0:02fe-11c0:03ac
 */

void __stdcall16far FUN_11c0_02fe(int param_1,int *param_2)

{
  undefined4 *puVar1;
  long **pplVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  long **pplVar6;
  undefined2 unaff_SS;
  long *local_1c;
  long *local_18;
  long *local_14;
  long *local_10;
  long *local_c;
  undefined2 *local_6;
  
  iVar3 = ((int *)param_2)[1];
  puVar4 = (undefined4 *)(*param_2 + param_1 * 0x16 + 0x16);
  pplVar6 = &local_1c;
  for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
    pplVar2 = pplVar6;
    pplVar6 = pplVar6 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *pplVar2 = (long *)*puVar1;
  }
  *(undefined2 *)pplVar6 = *(undefined2 *)puVar4;
  FUN_15e8_b3bc(local_1c);
  FUN_15f0_9b76(local_18);
  FUN_1058_0774(local_14);
  FUN_15e8_b3bc(local_10);
  FUN_1058_0774(local_c);
  local_6 = (undefined2 *)
            CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),
                     (undefined2 *)((int)*(undefined4 *)param_2 + param_1 * 0x16 + 0x16));
  FUN_1120_0bea(0x16,local_6);
  ((undefined2 *)local_6)[10] = *(undefined2 *)((int)*(undefined4 *)param_2 + 0x14);
  *(int *)((int)*(undefined4 *)param_2 + 0x14) = param_1;
  if (*(int *)0xbcfc == param_1) {
    *(undefined2 *)0xbcfc = 0xffff;
  }
  return;
}


