
/* ==== FUN_004705b8 @ 004705b8 ==== 
 * signature: undefined __stdcall FUN_004705b8(int param_1, undefined4 * param_2)
 * body: 004705b8-004706a7
 */

void FUN_004705b8(int param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int local_10;
  int local_c;
  short local_6;
  
  local_c = FUN_00502f4f(0,1);
  bVar1 = false;
  iVar3 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8);
  do {
    while( true ) {
      uVar2 = FUN_00470322(param_1,&local_6);
      if ((char)uVar2 == '\0') goto LAB_00470665;
      if (local_6 == 0x22) {
        bVar1 = true;
        local_10 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8) + -1;
        FUN_00470272(&local_c,iVar3,&local_10,*(int **)(param_1 + 4),'\x01');
        goto LAB_00470665;
      }
      if ((local_6 != DAT_0053425c) || (uVar2 = FUN_00470377(param_1,0xd), (char)uVar2 == '\0'))
      break;
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
      local_10 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8) + -2;
      FUN_00470272(&local_c,iVar3,&local_10,*(int **)(param_1 + 4),'\0');
      iVar3 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8);
    }
  } while ((DAT_00534971 != '\0') || (local_6 != 0xd));
LAB_00470665:
  if (!bVar1) {
    FUN_00470db9(0x1e);
    FUN_00502f6f(&local_c);
  }
  if (local_c == 0) {
    param_2[1] = 0;
    *param_2 = 2;
  }
  else {
    *param_2 = 1;
    param_2[1] = local_c;
  }
  return;
}


