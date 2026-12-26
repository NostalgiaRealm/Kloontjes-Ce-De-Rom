
/* ==== FUN_0046984e @ 0046984e ==== 
 * signature: int __stdcall FUN_0046984e(int * param_1)
 * body: 0046984e-00469adc
 */

int FUN_0046984e(int *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
switchD_00469884_default:
    iVar4 = -2;
  }
  else {
    iVar4 = -5;
    piVar1 = param_1 + 7;
LAB_00469877:
    switch(*(undefined4 *)*piVar1) {
    case 0:
      if (param_1[1] == 0) {
        return iVar4;
      }
      iVar4 = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar2 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      ((undefined4 *)*piVar1)[1] = (uint)bVar2;
      puVar3 = (undefined4 *)*piVar1;
      if (((byte)puVar3[1] & 0xf) == 8) {
        if (((uint)puVar3[1] >> 4) + 8 <= (uint)puVar3[4]) {
          *puVar3 = 1;
          goto switchD_00469884_caseD_1;
        }
        *puVar3 = 8;
        param_1[6] = (int)s_invalid_window_size_00528848;
        *(undefined4 *)(*piVar1 + 4) = 5;
      }
      else {
        *puVar3 = 8;
        param_1[6] = (int)s_unknown_compression_method_0052885c;
        *(undefined4 *)(*piVar1 + 4) = 5;
      }
      goto LAB_00469877;
    case 1:
switchD_00469884_caseD_1:
      if (param_1[1] == 0) {
        return iVar4;
      }
      iVar4 = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar2 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      if ((bVar2 & 0x20) != 0) {
        *(undefined4 *)*piVar1 = 8;
        param_1[6] = (int)s_invalid_reserved_bit_00528830;
        *(undefined4 *)(*piVar1 + 4) = 5;
        goto LAB_00469877;
      }
      puVar3 = (undefined4 *)*piVar1;
      if (((uint)bVar2 + puVar3[1] * 0x100) % 0x1f != 0) {
        *puVar3 = 8;
        param_1[6] = (int)s_incorrect_header_check_00528818;
        *(undefined4 *)(*piVar1 + 4) = 5;
        goto LAB_00469877;
      }
      *puVar3 = 2;
    case 2:
      iVar4 = FUN_004680a4(*(uint **)(*piVar1 + 0x14),param_1,iVar4);
      if (iVar4 == -3) {
        *(undefined4 *)*piVar1 = 8;
        *(undefined4 *)(*piVar1 + 4) = 0;
        iVar4 = -3;
      }
      else {
        if (iVar4 != 1) {
          return iVar4;
        }
        iVar4 = 0;
        FUN_00467fcc(*(int **)(*piVar1 + 0x14),(int)param_1,(int *)(*piVar1 + 4));
        puVar3 = (undefined4 *)*piVar1;
        if (puVar3[3] == 0) {
          *puVar3 = 3;
switchD_00469884_caseD_3:
          if (param_1[1] == 0) {
            return iVar4;
          }
          iVar4 = 0;
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          bVar2 = *(byte *)*param_1;
          *param_1 = (int)((byte *)*param_1 + 1);
          *(uint *)(*piVar1 + 8) = (uint)bVar2 << 0x18;
          *(undefined4 *)*piVar1 = 4;
switchD_00469884_caseD_4:
          if (param_1[1] == 0) {
            return iVar4;
          }
          iVar4 = 0;
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          bVar2 = *(byte *)*param_1;
          *param_1 = (int)((byte *)*param_1 + 1);
          *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + (uint)bVar2 * 0x10000;
          *(undefined4 *)*piVar1 = 5;
switchD_00469884_caseD_5:
          if (param_1[1] == 0) {
            return iVar4;
          }
          iVar4 = 0;
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          bVar2 = *(byte *)*param_1;
          *param_1 = (int)((byte *)*param_1 + 1);
          *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + (uint)bVar2 * 0x100;
          *(undefined4 *)*piVar1 = 6;
switchD_00469884_caseD_6:
          if (param_1[1] == 0) {
            return iVar4;
          }
          iVar4 = 0;
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          bVar2 = *(byte *)*param_1;
          *param_1 = (int)((byte *)*param_1 + 1);
          *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + (uint)bVar2;
          puVar3 = (undefined4 *)*piVar1;
          if (puVar3[1] == puVar3[2]) {
            *(undefined4 *)*piVar1 = 7;
            goto switchD_00469884_caseD_7;
          }
          *puVar3 = 8;
          param_1[6] = (int)s_incorrect_data_check_00528800;
          *(undefined4 *)(*piVar1 + 4) = 5;
        }
        else {
          *puVar3 = 7;
        }
      }
      goto LAB_00469877;
    case 3:
      goto switchD_00469884_caseD_3;
    case 4:
      goto switchD_00469884_caseD_4;
    case 5:
      goto switchD_00469884_caseD_5;
    case 6:
      goto switchD_00469884_caseD_6;
    case 7:
switchD_00469884_caseD_7:
      iVar4 = 1;
      break;
    case 8:
      return -3;
    default:
      goto switchD_00469884_default;
    }
  }
  return iVar4;
}


