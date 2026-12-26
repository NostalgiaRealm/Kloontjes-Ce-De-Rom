
/* ==== FUN_100088a0 @ 100088a0 ==== 
 * signature: int __stdcall FUN_100088a0(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 100088a0-100089d8
 */

int FUN_100088a0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  uint unaff_ESI;
  uint unaff_retaddr;
  undefined1 local_8 [8];
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,local_8);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (unaff_retaddr < unaff_ESI) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,unaff_retaddr,param_3,param_4,param_5);
    return iVar2;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbffd6;
  }
  iVar2 = 0;
  switch(unaff_retaddr - unaff_ESI) {
  case 0:
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = s_MIOKey_StreamAccessMode_1001ab30;
    }
    break;
  case 1:
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = s_MIOKey_StreamPosition_1001ab60;
    }
    break;
  case 2:
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = s_MIOKey_StreamCurrentLength_1001ab78;
    }
    break;
  case 3:
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = s_MIOKey_StreamPositionType_1001ab98;
    }
    break;
  case 4:
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,&stack0xfffffff4);
    if (iVar2 == 0) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = s_MIOKey_StreamEnd_1001ab48;
      }
      break;
    }
    goto joined_r0x100089a1;
  case 5:
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,&stack0xfffffff4);
    if (iVar2 == 0) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = s_MIOKey_FileLength_1001abb8;
      }
      break;
    }
joined_r0x100089a1:
    if (iVar2 == -0x7ffbed20) {
switchD_10008926_default:
      iVar2 = -0x7ffbffd6;
    }
    break;
  default:
    goto switchD_10008926_default;
  }
  if (iVar2 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 3;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 4;
      return 0;
    }
  }
  return iVar2;
}


