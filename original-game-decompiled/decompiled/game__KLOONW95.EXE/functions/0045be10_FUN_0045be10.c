
/* ==== FUN_0045be10 @ 0045be10 ==== 
 * signature: undefined __stdcall FUN_0045be10(undefined4 * param_1, short param_2, int param_3)
 * body: 0045be10-0045bf39
 */

void FUN_0045be10(undefined4 *param_1,short param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  byte local_10c [264];
  
  iVar4 = param_2 * 0x18;
  iVar1 = *(short *)(*(int *)*DAT_0052d490 + 8 + iVar4) * 0x168 + -0x154 + *DAT_0052a134;
  if ((iVar1 != 0) && (piVar5 = (int *)(iVar1 + 0x152), *piVar5 == 0)) {
    puVar2 = FUN_0045d58e(param_1,0x43696e66,param_3);
    if (puVar2 != (uint *)0x0) {
      FUN_004fb988((int *)puVar2);
      *piVar5 = (int)puVar2;
      puVar3 = FUN_004fb8f4((int *)puVar2,3);
      *(undefined4 **)
       (*(short *)(*(int *)*DAT_0052d490 + 8 + iVar4) * 0x168 + -0x22 + *DAT_0052a134) = puVar3;
      FUN_004fb68f((uint *)*piVar5,3,(void *)0x0,0);
    }
    FUN_00502f6f((undefined4 *)
                 (*(short *)(*(int *)*DAT_0052d490 + 8 + iVar4) * 0x168 + *DAT_0052a134 + -0x1e));
    FUN_00459380((int *)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar4) * 0x168 + *DAT_0052a134 +
                        -0x13a),local_10c);
    puVar3 = FUN_00434e57(local_10c);
    *(undefined4 **)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar4) * 0x168 + -0x1e + *DAT_0052a134)
         = puVar3;
  }
  return;
}


