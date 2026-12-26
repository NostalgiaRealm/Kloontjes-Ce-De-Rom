
/* ==== FUN_0045a9ea @ 0045a9ea ==== 
 * signature: undefined __stdcall FUN_0045a9ea(undefined4 * param_1, short param_2, char param_3, int * param_4)
 * body: 0045a9ea-0045abca
 */

void FUN_0045a9ea(undefined4 *param_1,short param_2,char param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  byte local_110 [268];
  
  FUN_00502f6f((undefined4 *)
               (*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + *DAT_0052a134 + -0x22));
  FUN_00502f6f((undefined4 *)
               (*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + *DAT_0052a134 + -0x1e));
  FUN_00459380(param_4,local_110);
  FUN_0041511b(*(uint **)((int)DAT_0052d490 + 0x66));
  *(undefined4 *)((int)DAT_0052d490 + 0x66) = 0;
  if (0x400 < param_2) {
    puVar1 = FUN_0045d58e(param_1,0x56574649,DAT_0052d490[2]);
    if (puVar1 != (uint *)0x0) {
      iVar2 = FUN_005038a0(puVar1);
      if (0 < iVar2) {
        *(uint **)((int)DAT_0052d490 + 0x66) = puVar1;
        if (0x450 < param_2) {
          puVar3 = FUN_004fb8f4((int *)puVar1,3);
          *(undefined4 **)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x22 + *DAT_0052a134)
               = puVar3;
          puVar3 = FUN_00434e57(local_110);
          *(undefined4 **)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x1e + *DAT_0052a134)
               = puVar3;
        }
        if (param_3 == '\0') {
          *(undefined4 *)(**(int **)((int)DAT_0052d490 + 0x66) + 4) = 0;
        }
        else {
          FUN_004161a3(0);
          FUN_004150f0(*(uint **)((int)DAT_0052d490 + 0x66));
        }
        goto LAB_0045ab39;
      }
    }
    FUN_0045a052();
  }
LAB_0045ab39:
  if (*(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x22 + *DAT_0052a134) == 0) {
    FUN_00459380(param_4,local_110);
    puVar3 = FUN_00434e57(local_110);
    *(undefined4 **)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x22 + *DAT_0052a134) =
         puVar3;
    puVar3 = FUN_00434e57(local_110);
    *(undefined4 **)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x1e + *DAT_0052a134) =
         puVar3;
  }
  FUN_00459e3e();
  return;
}


