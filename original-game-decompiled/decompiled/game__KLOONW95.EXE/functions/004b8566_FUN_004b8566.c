
/* ==== FUN_004b8566 @ 004b8566 ==== 
 * signature: undefined __stdcall FUN_004b8566(int param_1)
 * body: 004b8566-004b866f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b8566(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined3 extraout_var;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (DAT_005317f8 != '\0') {
    if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
        (0xffff < param_1)) &&
       ((param_1._2_2_ <=
         *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                   *DAT_0052a134) && (uVar2 = FUN_0041f7c6(param_1,&local_6), (char)uVar2 == '\0')))
       ) {
      return;
    }
    piVar3 = FUN_004b835e(param_1,0);
    bVar1 = FUN_004b842f(piVar3);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      _DAT_005317a2 = param_1;
      _DAT_005317a8 = FUN_00435ba5();
      FUN_004a2e3d(0x53179a);
      FUN_004a304d(piVar3);
      FUN_004b8479(0x53179a,piVar3,1);
      DAT_005317a6 = 0;
    }
    if (((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
       ((0xffff < param_1 &&
        (param_1._2_2_ <=
         *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                   *DAT_0052a134))))) {
      FUN_0041f71c(param_1,local_6);
    }
  }
  return;
}


