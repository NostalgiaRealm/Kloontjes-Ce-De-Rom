
/* ==== thunk_FUN_10007a20 @ 10001023 ==== 
 * signature: uint __stdcall thunk_FUN_10007a20(uint param_1, undefined4 * param_2, uint * param_3, undefined4 * param_4)
 * body: 10001023-10001027
 * thunk to: FUN_10007a20
 */

uint thunk_FUN_10007a20(uint param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int unaff_retaddr;
  int iStack_21c;
  char acStack_218 [32];
  char acStack_1f8 [504];
  
  piVar2 = *(int **)(param_1 + 0xc);
  uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2);
  bVar3 = false;
  pcVar5 = acStack_218;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5[0] = '\0';
  pcVar5[1] = '\0';
  pcVar5 = acStack_1f8;
  for (iVar6 = 0x7d; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_1 < uVar4) {
    iVar6 = (**(code **)(*piVar2 + 0x28))(piVar2,param_1,acStack_218,0x1e,acStack_1f8,500);
    if (iVar6 == 0) goto LAB_10007c04;
    bVar3 = true;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 9;
    }
    if (param_3 != (uint *)0x0) {
      FUN_10007940(acStack_1f8,500);
      uVar4 = 0xffffffff;
      pcVar5 = acStack_1f8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *param_3 = ~uVar4;
    }
    if (param_4 == (undefined4 *)0x0) goto LAB_10007c04;
    pcVar5 = acStack_218;
  }
  else {
    if (uVar4 + 2 <= param_1) goto LAB_10007c04;
    iStack_21c = 0;
    iVar6 = (**(code **)(*piVar2 + 0x24))(piVar2,s_content_length_1001ab10,acStack_1f8,500);
    if ((iVar6 != 0) && (iStack_21c = 1, uVar4 == param_1)) {
      bVar3 = true;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 3;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = 4;
      }
      if (param_4 != (undefined4 *)0x0) {
        pcVar5 = FUN_10007ca0(unaff_retaddr,s_MIOKey_FileLength_1001aa90);
        *param_4 = pcVar5;
      }
    }
    if (uVar4 + iStack_21c != param_1) goto LAB_10007c04;
    iVar6 = (**(code **)(*piVar2 + 0x24))(piVar2,s_content_type_1001aaec,acStack_1f8,500);
    if (iVar6 == 0) goto LAB_10007c04;
    bVar3 = true;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 9;
    }
    if (param_3 != (uint *)0x0) {
      FUN_10007940(acStack_1f8,500);
      uVar4 = 0xffffffff;
      pcVar5 = acStack_1f8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *param_3 = ~uVar4;
    }
    if (param_4 == (undefined4 *)0x0) goto LAB_10007c04;
    pcVar5 = s_MIOKey_FileType_1001aafc;
  }
  bVar3 = true;
  pcVar5 = FUN_10007ca0(unaff_retaddr,pcVar5);
  *param_4 = pcVar5;
LAB_10007c04:
  return -(uint)!bVar3 & 0x8004002a;
}


