
/* ==== FUN_004039f6 @ 004039f6 ==== 
 * signature: undefined __stdcall FUN_004039f6(int param_1, int * param_2, int param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 004039f6-00403baf
 */

void FUN_004039f6(int param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBP;
  int *piVar4;
  int *piVar5;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_10;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_004ac824();
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00403879(param_3,(uint *)*param_4,(int)local_2c,(int *)0x0);
    if ((char)uVar1 != '\0') {
      local_1c = 0;
      uVar1 = FUN_004e02e4();
      local_6 = (short)uVar1;
      FUN_0043acd3();
      uVar3 = 0x220400;
      if (param_1 != 0) {
        uVar3 = 0x260400;
        *(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x148 + *DAT_0052a134) =
             param_1;
      }
      if (DAT_0052b0d4 != '\0') {
        uVar3 = uVar3 + 2;
      }
      piVar4 = param_2;
      piVar5 = (int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x13a + *DAT_0052a134);
      for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      uVar1 = FUN_0045add8((int *)0x0,param_2,uVar3);
      if ((char)uVar1 == '\0') {
        FUN_0045c3dd(DAT_0052d490);
        DAT_0052e600 = 0x13;
      }
      else {
        iVar2 = *(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + *DAT_0052a134;
        if ((*(short *)(iVar2 + -0x140) < 0x4bb) || (*(int *)(iVar2 + -0x148) == 0)) {
          FUN_004f3e10();
        }
        uVar1 = *(undefined4 *)((int)DAT_0052d490 + 0x7e);
        *param_5 = *(undefined4 *)((int)DAT_0052d490 + 0x7a);
        param_5[1] = uVar1;
        FUN_00420537(4);
        *param_4 = *(undefined4 *)(DAT_0052e60a + 8);
        *(undefined4 *)(DAT_0052e60a + 8) = 0;
        FUN_00439350(DAT_0052e606);
        DAT_0052e60a = 0;
        *(undefined4 *)((int)DAT_0052d490 + 0x72) = 0;
        *(undefined1 *)((int)DAT_0052d490 + 0x4a) = 1;
        *(undefined4 *)((int)DAT_0052d490 + 0x86) = local_10;
      }
      FUN_004e1660(local_6);
      FUN_00403825((int)local_2c);
      DAT_0052e606 = local_c;
      DAT_0052e60a = *local_c;
    }
  }
  else {
    DAT_0052e600 = 7;
  }
  return;
}


