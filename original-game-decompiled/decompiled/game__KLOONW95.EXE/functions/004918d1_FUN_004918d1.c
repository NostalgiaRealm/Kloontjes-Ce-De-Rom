
/* ==== FUN_004918d1 @ 004918d1 ==== 
 * signature: short __stdcall FUN_004918d1(uint * param_1, uint * param_2)
 * body: 004918d1-00491a2b
 */

short FUN_004918d1(uint *param_1,uint *param_2)

{
  short sVar1;
  short sVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined2 local_6;
  int *local_4;
  
  sVar1 = (short)*param_1;
  if ((((0 < sVar1) && (sVar1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
      (sVar2 = *(short *)((int)param_1 + 2), 0 < sVar2)) &&
     (sVar2 <= *(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                         *DAT_0052a134))) {
    if (((short)*param_2 == sVar1) && (sVar2 == *(short *)((int)param_2 + 2))) {
      return *(short *)((int)param_2 + 2);
    }
    FUN_00420a41(*param_1);
    cVar3 = FUN_00491699(param_2);
    if (cVar3 != '\0') {
      piVar5 = (int *)FUN_0041701e(*param_1);
      bVar4 = FUN_0041717c(*param_1,0);
      if (CONCAT31(extraout_var,bVar4) != 0) {
        return *(short *)((int)param_2 + 2);
      }
      bVar4 = (short)*param_2 != (short)*param_1;
      if (bVar4) {
        uVar6 = FUN_0041f7c6(*param_1,&local_6);
        if ((char)uVar6 == '\0') {
          FUN_004157f3(*param_2);
          return -1;
        }
        FUN_00420a41(*param_1);
        FUN_004918a4(piVar5);
        puVar7 = (undefined4 *)FUN_0041422f((short)*param_1);
        if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
          FUN_0045d38b((int)piVar5,(undefined4 *)*puVar7);
        }
        piVar5[1] = -1;
      }
      local_4 = (int *)FUN_0041701e(*param_2);
      piVar9 = local_4;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar9 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar9 = piVar9 + 1;
      }
      FUN_004157f3(*param_1);
      if (bVar4) {
        FUN_004f3cbf(local_4,*param_2);
      }
      FUN_00491607(*param_1,4);
      FUN_00491607(*param_2,4);
      FUN_00415ab7((short)*param_1);
      return *(short *)((int)param_2 + 2);
    }
  }
  return -1;
}


