
/* ==== FUN_004b835e @ 004b835e ==== 
 * signature: int * __stdcall FUN_004b835e(int param_1, short param_2)
 * body: 004b835e-004b8403
 */

int * FUN_004b835e(int param_1,short param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if (param_2 == 0) {
    uVar2 = FUN_00435a18();
    param_2 = (short)uVar2;
  }
  if (((short)param_1 == -1) && (param_1 < 0x10000)) {
    if (param_1._2_2_ == 0) {
      piVar4 = FUN_004bdc23(param_2);
    }
    else if (param_1 < 0) {
      piVar4 = FUN_004b829b(param_2,param_1);
    }
  }
  else if ((0 < (short)param_1) &&
          ((((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8) && (0xffff < param_1)) &&
           (param_1._2_2_ <=
            *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                      *DAT_0052a134))))) {
    cVar1 = FUN_0041f786(param_1);
    if (cVar1 != '\0') {
      iVar3 = FUN_0041701e(param_1);
      if (*(char *)(iVar3 + 0xe) == '\x04') {
        piVar4 = *(int **)(iVar3 + 0x14);
      }
    }
  }
  return piVar4;
}


