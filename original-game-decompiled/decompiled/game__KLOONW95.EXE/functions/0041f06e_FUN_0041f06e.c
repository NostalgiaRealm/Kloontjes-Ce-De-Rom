
/* ==== FUN_0041f06e @ 0041f06e ==== 
 * signature: int __stdcall FUN_0041f06e(int param_1, undefined4 param_2, int param_3)
 * body: 0041f06e-0041f23b
 */

int FUN_0041f06e(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBP;
  undefined4 *puVar6;
  undefined4 local_10;
  short local_c [3];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar3 = FUN_0041f7c6(param_2,&local_6);
  if ((char)uVar3 == '\0') {
    iVar4 = 0;
  }
  else {
    piVar1 = *(int **)(param_3 + 0x10);
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0x264) {
        iVar4 = FUN_00456356(param_1,2,(int *)local_c);
        if (iVar4 == 0) {
          puVar6 = (undefined4 *)(param_1 + 0xc);
          iVar5 = FUN_0041eec7(local_c[0] + -1,piVar1);
          FUN_00455c27(iVar5,puVar6);
        }
      }
      else if (iVar4 == 0x265) {
        iVar4 = FUN_00456356(param_1,2,(int *)local_c);
        if (iVar4 == 0) {
          puVar6 = (undefined4 *)(param_1 + 0xc);
          uVar3 = FUN_0041eefd(local_c[0] + -1,piVar1);
          FUN_00455c27((int)(short)uVar3,puVar6);
        }
      }
      else if (iVar4 == 0x266) {
        iVar4 = FUN_00456356(param_1,2,(int *)local_c);
        if (iVar4 == 0) {
          puVar6 = (undefined4 *)(param_1 + 0xc);
          sVar2 = FUN_0041ef45(local_c[0],piVar1);
          FUN_00455c27(sVar2 + 1,puVar6);
        }
      }
      else if (iVar4 == 0x267) {
        iVar4 = FUN_00456356(param_1,2,(int *)local_c);
        if (iVar4 == 0) {
          uVar3 = FUN_0041ef7f(local_c[0] + -1,piVar1);
          FUN_0041ee9f(uVar3,(undefined4 *)(param_1 + 0xc));
        }
      }
      else if (iVar4 == 0x268) {
        iVar4 = FUN_0041ee46(param_1,2,(undefined2 *)&local_10);
        if (iVar4 == 0) {
          puVar6 = (undefined4 *)(param_1 + 0xc);
          sVar2 = FUN_0041efc6(local_10,piVar1);
          FUN_00455c27(sVar2 + 1,puVar6);
        }
      }
      else if (iVar4 == 0x26b) {
        iVar4 = FUN_00456356(param_1,2,(int *)local_c);
        if (iVar4 == 0) {
          FUN_0041effd(param_2,param_3,local_c[0]);
        }
      }
      else if (iVar4 == 0x26c) {
        iVar4 = FUN_00456356(param_1,2,(int *)local_c);
        if (iVar4 == 0) {
          FUN_0041f038(param_2,param_3,local_c[0]);
        }
      }
      else {
        iVar4 = -0x7ffbf821;
      }
      FUN_0041f71c(param_2,local_6);
    }
  }
  return iVar4;
}


