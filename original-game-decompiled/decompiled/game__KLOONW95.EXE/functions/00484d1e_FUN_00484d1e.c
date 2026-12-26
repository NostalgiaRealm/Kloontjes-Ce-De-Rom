
/* ==== FUN_00484d1e @ 00484d1e ==== 
 * signature: short __stdcall FUN_00484d1e(int param_1, undefined2 param_2, int param_3, int param_4, undefined1 param_5, undefined1 param_6)
 * body: 00484d1e-00484da4
 */

short FUN_00484d1e(int param_1,undefined2 param_2,int param_3,int param_4,undefined1 param_5,
                  undefined1 param_6)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  short sVar4;
  
  sVar4 = 0;
  sVar1 = *(short *)(*DAT_00534a6a + 8);
  piVar3 = (int *)(*DAT_00534a6a + 0x14);
  if (0 < sVar1) {
    do {
      if (*piVar3 == 0) goto LAB_00484d77;
      sVar4 = sVar4 + 1;
      piVar3 = piVar3 + 4;
    } while (sVar4 < sVar1);
  }
  FUN_004fba73(DAT_00534a6a,(int)sVar1);
  bVar2 = FUN_004816da();
  if (bVar2) {
    piVar3 = (int *)(sVar1 * 0x10 + 0x14 + *DAT_00534a6a);
    sVar4 = sVar1;
LAB_00484d77:
    piVar3[2] = param_1;
    *(undefined2 *)(piVar3 + 3) = param_2;
    *piVar3 = param_3;
    piVar3[1] = param_4;
    *(undefined1 *)((int)piVar3 + 0xe) = param_5;
    *(undefined1 *)((int)piVar3 + 0xf) = param_6;
  }
  else {
    sVar4 = -1;
  }
  return sVar4;
}


