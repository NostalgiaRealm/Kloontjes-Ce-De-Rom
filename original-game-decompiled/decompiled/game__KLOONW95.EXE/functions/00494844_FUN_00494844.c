
/* ==== FUN_00494844 @ 00494844 ==== 
 * signature: undefined4 __stdcall FUN_00494844(undefined4 param_1)
 * body: 00494844-004948c6
 */

undefined4 FUN_00494844(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                *DAT_0052a134))) {
    iVar2 = FUN_0041701e(param_1);
    bVar1 = FUN_0041717c(param_1,3);
    if ((CONCAT31(extraout_var,bVar1) != 0) && (*(int **)(iVar2 + 0x10) != (int *)0x0)) {
      iVar3 = FUN_00503542(*(int *)(**(int **)(iVar2 + 0x10) + 0x3e));
      if (iVar3 != 0) {
        uVar4 = *(undefined4 *)(iVar2 + 0x10);
      }
    }
  }
  return uVar4;
}


