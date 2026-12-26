
/* ==== FUN_00411d30 @ 00411d30 ==== 
 * signature: int __stdcall FUN_00411d30(undefined4 param_1, int * param_2)
 * body: 00411d30-00411e51
 */

int FUN_00411d30(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 unaff_EBP;
  int iVar8;
  int *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = FUN_0041701e(param_1);
  if (*param_2 == 0x23f) {
    if (param_2[1] == 0x249) {
      uVar7 = 0;
      local_c = (int *)0x0;
      uVar3 = FUN_0041f7c6(param_1,&local_6);
      if ((char)uVar3 != '\0') {
        piVar4 = (int *)FUN_00434f1c(param_1);
        if (piVar4 != (int *)0x0) {
          iVar8 = FUN_00503542(*piVar4);
          bVar1 = FUN_00435758(iVar8);
          if (bVar1) {
            if ((short)piVar4[2] < 0) {
              iVar8 = FUN_0041724b(DAT_0052d490,param_1);
              local_c = FUN_004b835e(iVar8,(ushort)*(byte *)(iVar2 + 0x33));
              if (local_c != (int *)0x0) {
                puVar6 = (undefined4 *)(**(int **)(iVar2 + 0x18) + 0x2a);
                uVar7 = *puVar6;
                *puVar6 = local_c;
              }
            }
            iVar5 = FUN_0044bd2c(piVar4,param_2 + 2);
            if ((param_2[2] == 0) || (iVar8 = 0, iVar5 != 0)) {
              iVar8 = -0x7ffbfffe;
            }
            if (local_c != (int *)0x0) {
              *(undefined4 *)(**(int **)(iVar2 + 0x18) + 0x2a) = uVar7;
            }
            FUN_0041f71c(param_1,local_6);
            goto LAB_00411e2e;
          }
        }
        FUN_0041f71c(param_1,local_6);
      }
      iVar8 = -0x7ffbfffe;
    }
    else {
      iVar8 = -0x7ffbf444;
    }
  }
  else {
    iVar8 = -0x7ffbf445;
  }
LAB_00411e2e:
  if (iVar8 == 0) {
    param_2[3] = 1;
    param_2[4] = 0;
  }
  else {
    param_2[2] = 0;
  }
  return iVar8;
}


