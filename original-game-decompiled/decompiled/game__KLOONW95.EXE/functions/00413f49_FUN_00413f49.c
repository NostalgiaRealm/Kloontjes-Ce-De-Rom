
/* ==== FUN_00413f49 @ 00413f49 ==== 
 * signature: undefined __stdcall FUN_00413f49(undefined4 param_1)
 * body: 00413f49-00413fab
 */

void FUN_00413f49(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                *DAT_0052a134))) {
    bVar1 = FUN_0041717c(param_1,0);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_004177a1(param_1,0xf);
    }
  }
  return;
}


