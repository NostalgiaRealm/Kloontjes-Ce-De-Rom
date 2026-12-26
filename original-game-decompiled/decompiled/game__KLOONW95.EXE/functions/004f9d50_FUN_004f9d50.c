
/* ==== FUN_004f9d50 @ 004f9d50 ==== 
 * signature: undefined __stdcall FUN_004f9d50(undefined4 param_1, short param_2)
 * body: 004f9d50-004f9e09
 */

void FUN_004f9d50(undefined4 param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = FUN_0041708d(param_1);
  sVar3 = 0;
  if ((iVar2 != 0) && (piVar1 = *(int **)(iVar2 + 0x10), piVar1 != (int *)0x0)) {
    if ((*(char *)(DAT_0052e60a + 0x5f12) != '\0') &&
       (((*(short *)(DAT_0052e60a + 0x5f0e) == (short)param_1 &&
         (*(short *)(DAT_0052e60a + 0x5f10) == param_1._2_2_)) &&
        (*(int **)(DAT_0052e60a + 0x5f00) == piVar1)))) {
      sVar3 = *(short *)(DAT_0052e60a + 0x5f0c);
      FUN_004f8232(DAT_0052e60a,0);
    }
    *(undefined4 *)(*piVar1 + 0x3e) = 0;
    FUN_00435037(*(undefined4 **)(iVar2 + 0x14),piVar1);
    FUN_004f9e91(param_1,'\x01');
    if (*(char *)(iVar2 + 0x1b) == '\x01') {
      FUN_004fa6a7(iVar2,param_2);
    }
    if (sVar3 != 0) {
      FUN_004f8232(DAT_0052e60a,sVar3);
    }
  }
  FUN_0043498e(param_1);
  return;
}


