
/* ==== FUN_1048_05e6 @ 1048:05e6 ==== 
 * signature: undefined __stdcall16far FUN_1048_05e6(undefined4 param_1)
 * body: 1048:05e6-1048:06c0;1048:06c2-1048:07cc
 */

void __stdcall16far FUN_1048_05e6(long param_1)

{
  undefined2 in_DX;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if (0 < (int)param_1) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((int)param_1 <= *(int *)(iVar1 + 8)) && (0xffff < param_1)) {
      uVar6 = (undefined2)((ulong)*DAT_1628_0bea >> 0x10);
      iVar2 = (int)*DAT_1628_0bea;
      if (param_1._2_2_ <= *(int *)(iVar2 + *(int *)((int)param_1 * 0x18 + iVar1 + 8) * 0x168 + 0xe)
         ) {
        iVar3 = (int)param_1 * 0x18;
        piVar4 = (int *)(*(int *)(iVar3 + iVar1 + 8) * 0x168 + iVar2 + 6);
        if (*piVar4 == param_1._2_2_) {
          *piVar4 = 0;
        }
        iVar1 = FUN_1010_0052(param_1);
        if (*(int *)(iVar1 + 10) == 0) {
          uVar5 = in_DX;
          if (*(int *)((int)*DAT_1628_0bea +
                       *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar3 + 8) * 0x168 + 2) ==
              param_1._2_2_) {
            iVar1 = FUN_1010_0052(param_1);
            *(undefined2 *)
             ((int)*DAT_1628_0bea + *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar3 + 8) * 0x168
             + 2) = *(undefined2 *)(iVar1 + 8);
            uVar5 = in_DX;
          }
        }
        else {
          iVar1 = FUN_1010_0052(param_1);
          iVar1 = FUN_1010_0052(CONCAT22(*(undefined2 *)(iVar1 + 10),(int)param_1));
          uVar5 = in_DX;
          iVar2 = FUN_1010_0052(param_1);
          *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(iVar2 + 8);
        }
        iVar1 = FUN_1010_0052(param_1);
        if (*(int *)(iVar1 + 8) == 0) {
          uVar6 = uVar5;
          if (*(int *)((int)*DAT_1628_0bea +
                       *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar3 + 8) * 0x168 + 4) ==
              param_1._2_2_) {
            iVar1 = FUN_1010_0052(param_1);
            *(undefined2 *)
             ((int)*DAT_1628_0bea + *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar3 + 8) * 0x168
             + 4) = *(undefined2 *)(iVar1 + 10);
            uVar6 = uVar5;
          }
        }
        else {
          iVar1 = FUN_1010_0052(param_1);
          iVar1 = FUN_1010_0052(CONCAT22(*(undefined2 *)(iVar1 + 8),(int)param_1));
          uVar6 = uVar5;
          iVar2 = FUN_1010_0052(param_1);
          *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(iVar2 + 10);
        }
        iVar1 = FUN_1010_0052(param_1);
        *(undefined2 *)(iVar1 + 10) = 0;
        iVar1 = FUN_1010_0052(param_1);
        *(undefined2 *)(iVar1 + 8) = 0;
      }
    }
  }
  return;
}


