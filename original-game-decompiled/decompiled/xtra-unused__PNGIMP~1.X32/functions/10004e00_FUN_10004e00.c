
/* ==== FUN_10004e00 @ 10004e00 ==== 
 * signature: undefined4 __fastcall FUN_10004e00(int param_1)
 * body: 10004e00-10004f64
 */

undefined4 __fastcall FUN_10004e00(int param_1)

{
  int iVar1;
  byte *pbVar2;
  short sVar3;
  int unaff_EBX;
  short sVar4;
  byte *unaff_EDI;
  byte *pbVar5;
  undefined4 in_stack_00000820;
  undefined4 *in_stack_00000824;
  int in_stack_00000828;
  int *in_stack_0000082c;
  
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x10) != 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                      (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x14));
    *in_stack_0000082c = iVar1;
    if (iVar1 == 0) {
      return 0x80040002;
    }
    pbVar2 = (byte *)(**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),iVar1);
    switch(in_stack_00000820) {
    case 0:
      FUN_10005280(pbVar2,unaff_EDI,*(int *)(param_1 + 0x14),in_stack_00000828);
      break;
    case 2:
      sVar3 = 0;
      if (0 < unaff_EBX) {
        do {
          iVar1 = (int)sVar3;
          sVar3 = sVar3 + 1;
          pbVar5 = unaff_EDI + iVar1 * 3;
          pbVar2[iVar1 * 4] = *pbVar5;
          pbVar2[iVar1 * 4 + 1] = pbVar5[1];
          pbVar2[iVar1 * 4 + 2] = pbVar5[2];
          pbVar2[iVar1 * 4 + 3] = 0xff;
        } while (sVar3 < unaff_EBX);
      }
      break;
    case 3:
      sVar3 = 0;
      if (0 < *(int *)(param_1 + 0x14)) {
        do {
          sVar4 = sVar3 + 1;
          pbVar2[sVar3] = unaff_EDI[sVar3];
          sVar3 = sVar4;
        } while ((int)sVar4 < *(int *)(param_1 + 0x14));
      }
      break;
    case 4:
      sVar3 = 0;
      if (0 < unaff_EBX * 3) {
        do {
          iVar1 = (int)sVar3;
          sVar3 = sVar3 + 1;
          pbVar2[iVar1 * 2] = unaff_EDI[iVar1];
          pbVar2[iVar1 * 2 + 1] = unaff_EDI[iVar1];
        } while ((int)sVar3 < unaff_EBX * 3);
      }
      break;
    case 5:
      sVar3 = 0;
      if (0 < unaff_EBX * 4) {
        do {
          iVar1 = (int)sVar3;
          sVar3 = sVar3 + 1;
          pbVar2[iVar1 * 2] = unaff_EDI[iVar1];
          pbVar2[iVar1 * 2 + 1] = unaff_EDI[iVar1];
        } while ((int)sVar3 < unaff_EBX * 4);
      }
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x24))(*(int **)(param_1 + 8),*in_stack_00000824);
    return 0;
  }
  return 0x80040002;
}


