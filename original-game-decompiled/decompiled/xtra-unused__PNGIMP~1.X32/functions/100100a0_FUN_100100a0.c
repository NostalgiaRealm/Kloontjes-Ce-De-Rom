
/* ==== FUN_100100a0 @ 100100a0 ==== 
 * signature: int __cdecl FUN_100100a0(int * param_1, int param_2)
 * body: 100100a0-1001065f;10010665-10010678;100106b1-100106ba
 */

int __cdecl FUN_100100a0(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int local_c;
  
  if ((((param_1 == (int *)0x0) || (param_1[7] == 0)) || (*param_1 == 0)) || (param_2 < 0)) {
    return -2;
  }
  local_c = -5;
  do {
    switch(*(undefined4 *)param_1[7]) {
    case 0:
      if (param_1[1] == 0) {
        return local_c;
      }
      local_c = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar1 = *(byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(uint *)(param_1[7] + 4) = (uint)bVar1;
      if (((byte)*(undefined4 *)(param_1[7] + 4) & 0xf) != 8) {
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)s_unknown_compression_method_1002f8bc;
        *(undefined4 *)(param_1[7] + 4) = 5;
        break;
      }
      if (*(uint *)(param_1[7] + 0x10) < (*(uint *)(param_1[7] + 4) >> 4) + 8) {
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)s_invalid_window_size_1002f8d8;
        *(undefined4 *)(param_1[7] + 4) = 5;
        break;
      }
      *(undefined4 *)param_1[7] = 1;
    case 1:
      if (param_1[1] == 0) {
        return local_c;
      }
      local_c = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar1 = *(byte *)*param_1;
      *param_1 = *param_1 + 1;
      if ((*(int *)(param_1[7] + 4) * 0x100 + (uint)bVar1) % 0x1f == 0) {
        if ((bVar1 & 0x20) != 0) {
          *(undefined4 *)param_1[7] = 2;
          goto switchD_10010672_caseD_2;
        }
        *(undefined4 *)param_1[7] = 7;
      }
      else {
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)s_incorrect_header_check_1002f8ec;
        *(undefined4 *)(param_1[7] + 4) = 5;
      }
      break;
    case 2:
switchD_10010672_caseD_2:
      if (param_1[1] == 0) {
        return local_c;
      }
      local_c = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar1 = *(byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(uint *)(param_1[7] + 8) = (uint)bVar1 << 0x18;
      *(undefined4 *)param_1[7] = 3;
switchD_10010672_caseD_3:
      if (param_1[1] == 0) {
        return local_c;
      }
      local_c = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar1 = *(byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)bVar1 * 0x10000;
      *(undefined4 *)param_1[7] = 4;
switchD_10010672_caseD_4:
      if (param_1[1] == 0) {
        return local_c;
      }
      local_c = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar1 = *(byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)bVar1 * 0x100;
      *(undefined4 *)param_1[7] = 5;
switchD_10010672_caseD_5:
      if (param_1[1] == 0) {
        return local_c;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar1 = *(byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)bVar1;
      param_1[0xc] = *(int *)(param_1[7] + 8);
      *(undefined4 *)param_1[7] = 6;
      return 2;
    case 3:
      goto switchD_10010672_caseD_3;
    case 4:
      goto switchD_10010672_caseD_4;
    case 5:
      goto switchD_10010672_caseD_5;
    case 6:
      *(undefined4 *)param_1[7] = 0xd;
      param_1[6] = (int)s_need_dictionary_1002f904;
      *(undefined4 *)(param_1[7] + 4) = 0;
      return -2;
    case 7:
      iVar2 = FUN_10018b25(*(undefined4 **)(param_1[7] + 0x14),param_1,local_c);
      if (iVar2 == -3) {
        *(undefined4 *)param_1[7] = 0xd;
        *(undefined4 *)(param_1[7] + 4) = 0;
        local_c = -3;
      }
      else {
        if (iVar2 != 1) {
          return iVar2;
        }
        local_c = 0;
        FUN_10018970(*(int **)(param_1[7] + 0x14),(int)param_1,(int *)(param_1[7] + 4));
        if (*(int *)(param_1[7] + 0xc) == 0) {
          *(undefined4 *)param_1[7] = 8;
          goto switchD_10010672_caseD_8;
        }
        *(undefined4 *)param_1[7] = 0xc;
      }
      break;
    case 8:
switchD_10010672_caseD_8:
      if (param_1[1] == 0) {
        return local_c;
      }
      local_c = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar1 = *(byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(uint *)(param_1[7] + 8) = (uint)bVar1 << 0x18;
      *(undefined4 *)param_1[7] = 9;
switchD_10010672_caseD_9:
      if (param_1[1] == 0) {
        return local_c;
      }
      local_c = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar1 = *(byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)bVar1 * 0x10000;
      *(undefined4 *)param_1[7] = 10;
switchD_10010672_caseD_a:
      if (param_1[1] == 0) {
        return local_c;
      }
      local_c = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar1 = *(byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)bVar1 * 0x100;
      *(undefined4 *)param_1[7] = 0xb;
switchD_10010672_caseD_b:
      if (param_1[1] == 0) {
        return local_c;
      }
      local_c = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar1 = *(byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)bVar1;
      if (*(int *)(param_1[7] + 4) == *(int *)(param_1[7] + 8)) {
        *(undefined4 *)param_1[7] = 0xc;
LAB_100106b6:
        return 1;
      }
      *(undefined4 *)param_1[7] = 0xd;
      param_1[6] = (int)s_incorrect_data_check_1002f914;
      *(undefined4 *)(param_1[7] + 4) = 5;
      break;
    case 9:
      goto switchD_10010672_caseD_9;
    case 10:
      goto switchD_10010672_caseD_a;
    case 0xb:
      goto switchD_10010672_caseD_b;
    case 0xc:
      goto LAB_100106b6;
    case 0xd:
      return -3;
    default:
      return -2;
    }
  } while( true );
}


