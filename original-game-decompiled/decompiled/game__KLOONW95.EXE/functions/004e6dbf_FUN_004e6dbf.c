
/* ==== FUN_004e6dbf @ 004e6dbf ==== 
 * signature: undefined4 __stdcall FUN_004e6dbf(int * param_1, int param_2, int param_3, short param_4)
 * body: 004e6dbf-004e6ed8
 */

undefined4 FUN_004e6dbf(int *param_1,int param_2,int param_3,short param_4)

{
  int iVar1;
  undefined4 in_EAX;
  undefined2 uVar7;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar8;
  int iVar9;
  int local_8;
  
  uVar7 = (undefined2)((uint)in_EAX >> 0x10);
  iVar9 = -9;
  local_8 = -9;
  if ((param_1 != (int *)0x0) && (2 < param_2)) {
    iVar2 = FUN_004e6f9e(param_1);
    if (iVar2 == 1) {
      return 0;
    }
    iVar8 = 1;
    piVar3 = (int *)FUN_004591b0(param_1,1);
    piVar4 = piVar3;
    if (0 < iVar2) {
      do {
        piVar4 = (int *)FUN_004591b0(param_1,piVar3[iVar8]);
        iVar1 = iVar8;
        if ((piVar3[iVar8] != param_2) && (iVar1 = local_8, iVar9 == -9)) {
          if (param_3 < *piVar4) {
LAB_004e6e4f:
            iVar9 = iVar8;
          }
          else if (param_3 == *piVar4) {
            iVar5 = FUN_004e483d((short)piVar4[4]);
            piVar4 = (int *)FUN_004e483d(param_4);
            if ((int)piVar4 < iVar5) goto LAB_004e6e4f;
          }
        }
        local_8 = iVar1;
      } while (((local_8 == -9) || (iVar9 == -9)) && (iVar8 = iVar8 + 1, iVar8 <= iVar2));
    }
    uVar7 = (undefined2)((uint)piVar4 >> 0x10);
    if (local_8 != -9) {
      if (iVar9 == -9) {
        iVar9 = iVar8;
      }
      if (iVar9 - local_8 == 1) {
        return (uint)piVar4 & 0xffff0000;
      }
      if (local_8 < iVar9) {
        pvVar6 = FID_conflict__memcpy
                           (piVar3 + local_8,piVar3 + local_8 + 1,(iVar9 - local_8) * 4 - 4);
        piVar3[iVar9 + -1] = param_2;
      }
      else {
        pvVar6 = FID_conflict__memcpy(piVar3 + iVar9 + 1,piVar3 + iVar9,(local_8 - iVar9) * 4);
        piVar3[iVar9] = param_2;
      }
      return (uint)pvVar6 & 0xffff0000;
    }
  }
  return CONCAT22(uVar7,0xffce);
}


