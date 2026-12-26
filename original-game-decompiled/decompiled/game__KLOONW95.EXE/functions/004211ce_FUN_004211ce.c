
/* ==== FUN_004211ce @ 004211ce ==== 
 * signature: undefined __stdcall FUN_004211ce(undefined4 param_1, int * param_2)
 * body: 004211ce-00421247
 */

void FUN_004211ce(int param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
      (0xffff < param_1)) &&
     ((param_1._2_2_ <=
       *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                 *DAT_0052a134) &&
      (bVar1 = FUN_0041717c(param_1,0), CONCAT31(extraout_var,bVar1) == 0)))) {
    piVar2 = (int *)FUN_0041708d(param_1);
    FUN_00421119(piVar2,param_2);
    return;
  }
  FUN_004dece3((undefined2 *)param_2,0,0,0,0);
  return;
}


