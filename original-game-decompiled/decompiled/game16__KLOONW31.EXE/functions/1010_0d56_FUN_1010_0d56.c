
/* ==== FUN_1010_0d56 @ 1010:0d56 ==== 
 * signature: undefined __stdcall16far FUN_1010_0d56(int * param_1, int param_2)
 * body: 1010:0d56-1010:0db5;1010:0dd6-1010:0ebc;1010:0ebe-1010:0efd;1010:0f20-1010:0f6e;1010:0f8e-1010:0f98;1010:0f9a-1010:0fb6;1010:0fb8-1010:0fc2;1010:0fc4-1010:0fce;1010:0fd0-1010:0fda;1010:0fdc-1010:0fe6;1010:0fe8-1010:0ff2;1010:0ff4-1010:1011
 */

void __stdcall16far FUN_1010_0d56(int *param_1,int param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  char local_3;
  
  puVar4 = FUN_1010_0024(&local_e,0);
  uVar2 = DAT_1628_1c40;
  local_a = *puVar4;
  if (((param_1[7] == 0 && param_1[6] == 0) || (param_1[0xb] == 0x12)) || (param_1[0xb] == 5))
  goto LAB_1010_0ebe;
  local_3 = '\0';
  switch(*(undefined1 *)((int)*(undefined4 *)(param_1 + 6) + 0xe)) {
  case 0:
  case 8:
  case 10:
    break;
  case 1:
    if (param_1[0xb] != 0xc) goto LAB_1010_0dd9;
  case 2:
  case 3:
  case 5:
  case 7:
  case 9:
  case 0xc:
  case 0xf:
switchD_1010_0db1_caseD_2:
    local_3 = '\x01';
    break;
  default:
LAB_1010_0dd9:
    if ((param_1[0xb] == 0) || (param_1[0xb] == 1)) goto switchD_1010_0db1_caseD_2;
  }
  if (local_3 == '\0') {
LAB_1010_0ebe:
    if (((param_1[0xb] == 0) && (*(long *)(param_1 + 6) != 0)) &&
       ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0xd) & 8) != 0)) {
      pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 6) + 0xd);
      *pbVar1 = *pbVar1 & 0xbf;
    }
  }
  else {
    local_16 = (int *)CONCAT22(DAT_1628_1c40,(int *)0x4656);
    *(undefined2 *)0x4656 = 0;
    local_a = *(undefined4 *)((int)*(undefined4 *)param_1 + 4);
    uVar5 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_6),local_a);
    if ((char)uVar5 != '\0') goto LAB_1010_0ebe;
    cVar3 = FUN_15c0_f4f8((int *)*(int **)(param_1 + 6),(int)((ulong)*(int **)(param_1 + 6) >> 0x10)
                         );
    if ((cVar3 == '\0') && (*local_16 != 0x1f6)) {
      *(undefined1 *)0x4670 = 1;
      *(undefined2 *)0x466a = *(undefined2 *)0x4656;
    }
    if ((((param_1[0xb] == 0) && (*local_16 == 0x1f6)) && (*(int *)((int)DAT_1628_2592 + 0x6e) == 2)
        ) && (*(char *)((int)*(undefined4 *)(param_1 + 6) + 0xe) != '\x02')) {
      FUN_15d0_7d18((int *)CONCAT22(param_2,param_1));
    }
    if (*local_16 != 0x1f6) {
      return;
    }
    *local_16 = 0;
    if (param_1[0xb] != 0xc) {
      return;
    }
  }
  switch(param_1[10]) {
  case 1:
switchD_1010_0ef9_caseD_0:
    FUN_1040_0000((int *)CONCAT22(param_2,param_1));
    break;
  case 2:
  case 3:
  case 4:
  case 0xc:
  case 0xd:
  case 0xe:
    FUN_15c0_4f06(param_1,param_2);
    break;
  case 5:
  case 6:
    FUN_15c0_4f6c((int *)CONCAT22(param_2,param_1));
    break;
  case 7:
  case 8:
  case 9:
  case 10:
switchD_1010_0ef9_caseD_6:
    FUN_10a0_0cfa((undefined4 *)CONCAT22(param_2,param_1));
    break;
  case 0xb:
switchD_1010_0ef9_caseD_a:
    FUN_15c0_4f7c((int *)CONCAT22(param_2,param_1));
    break;
  case 0x10:
    if (*(long *)(param_1 + 6) == 0) break;
    switch(*(undefined1 *)((int)*(undefined4 *)(param_1 + 6) + 0xe)) {
    case 1:
    case 0xd:
      goto switchD_1010_0ef9_caseD_0;
    case 2:
      FUN_10b8_0dc0(param_1,param_2);
      break;
    case 3:
      param_1[10] = 7;
      goto switchD_1010_0ef9_caseD_6;
    case 5:
      goto switchD_1010_0ef9_caseD_a;
    case 7:
      FUN_15d0_7cee((undefined4 *)param_1,param_2);
      break;
    case 8:
      FUN_15c0_4e52((int *)CONCAT22(param_2,param_1));
      break;
    case 9:
      FUN_1218_0a26((int *)CONCAT22(param_2,param_1));
      break;
    case 10:
      FUN_13a8_0386((undefined4 *)param_1,param_2);
      break;
    case 0xc:
      param_1[10] = 0x11;
      goto switchD_1010_0ef9_caseD_10;
    case 0xf:
      FUN_13b8_0000((undefined4 *)param_1,param_2);
    }
    break;
  case 0x11:
switchD_1010_0ef9_caseD_10:
    FUN_15c0_546c((undefined4 *)CONCAT22(param_2,param_1));
  }
  if (local_a._2_2_ != 0) {
    FUN_1040_0814(local_6,local_a);
  }
  return;
}


