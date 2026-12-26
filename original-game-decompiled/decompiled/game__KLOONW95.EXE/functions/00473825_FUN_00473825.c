
/* ==== FUN_00473825 @ 00473825 ==== 
 * signature: undefined4 __stdcall FUN_00473825(short param_1, int param_2, int param_3)
 * body: 00473825-0047396b
 */

undefined4 FUN_00473825(short param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar6;
  undefined2 extraout_var_01;
  int iVar7;
  int iVar8;
  undefined2 local_6;
  
  sVar4 = 0;
  piVar2 = *(int **)(param_1 * 0x16 + 0x1e + *DAT_005349a2);
  if ((*(int *)(*piVar2 + 0x20) == -1) || (param_3 == 1)) {
    iVar5 = FUN_00424b9e(param_2,0x4c6e616d);
    sVar4 = FUN_00426492(param_2);
    iVar7 = CONCAT22(extraout_var,sVar4);
    if (sVar4 != 0) goto LAB_00473960;
    *(int *)(*piVar2 + 0x20) = iVar5;
    *(byte *)(*piVar2 + 0x26) = *(byte *)(*piVar2 + 0x26) | 4;
  }
  if (((*(byte *)(*piVar2 + 0x26) & 0x40) != 0) &&
     ((*(int *)(*piVar2 + 0x1c) == -1 || (param_3 == 1)))) {
    iVar5 = FUN_00424b9e(param_2,0x4c76616c);
    sVar4 = FUN_00426492(param_2);
    iVar7 = CONCAT22(extraout_var_00,sVar4);
    if (sVar4 != 0) goto LAB_00473960;
    *(int *)(*piVar2 + 0x1c) = iVar5;
    *(byte *)(*piVar2 + 0x26) = *(byte *)(*piVar2 + 0x26) | 4;
  }
  iVar7 = *piVar2;
  local_6 = 0;
  iVar5 = *(int *)(iVar7 + 8);
  if (0 < iVar5) {
    do {
      iVar8 = local_6 * 0xc;
      iVar7 = *(int *)(*piVar2 + 100 + iVar8);
      piVar3 = *(int **)(*piVar2 + 0x60 + iVar8);
      if (piVar3 != (int *)0x0) {
        if ((*(byte *)(*piVar3 + 0x26) & 0x81) == 0) {
          if ((iVar7 == -1) || (param_3 == 1)) {
            iVar6 = FUN_00424b9e(param_2,0x4c736372);
            sVar4 = FUN_00426492(param_2);
            iVar7 = CONCAT22(extraout_var_01,sVar4);
            if (sVar4 != 0) break;
            iVar7 = *piVar2;
            *(int *)(iVar7 + 100 + iVar8) = iVar6;
            pbVar1 = (byte *)(iVar7 + iVar8 + 0x68);
            *pbVar1 = *pbVar1 | 4;
          }
        }
        else if (iVar7 != -1) {
          FUN_00424ec5(param_2,iVar7);
          *(undefined4 *)(*piVar2 + 100 + iVar8) = 0xffffffff;
        }
      }
      local_6 = local_6 + 1;
      iVar7 = (int)local_6;
    } while (iVar7 < iVar5);
  }
LAB_00473960:
  return CONCAT22((short)((uint)iVar7 >> 0x10),sVar4);
}


