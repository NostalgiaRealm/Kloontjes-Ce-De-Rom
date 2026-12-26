
/* ==== FUN_00423ac9 @ 00423ac9 ==== 
 * signature: undefined __stdcall FUN_00423ac9(int param_1)
 * body: 00423ac9-00423b41
 */

void FUN_00423ac9(int param_1)

{
  uint uVar1;
  undefined4 local_2c;
  int local_28;
  undefined1 local_10 [4];
  undefined4 local_c;
  int *local_8;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x56) == 0) {
    if (*(int *)(param_1 + 0x4a) != -1) {
      FUN_00423e80(param_1,*(int *)(param_1 + 0x4a));
    }
  }
  else if (*(char *)(param_1 + 0x6a) != '\0') {
    *(undefined1 *)(param_1 + 0x6a) = 0;
    uVar1 = FUN_00423dba(param_1,*(int *)(param_1 + 0x4a),&local_2c,&local_8,&local_c);
    if (uVar1 == 0) {
      uVar1 = FUN_00422b65(local_8,local_28,*(int **)(param_1 + 0x52),*(int **)(param_1 + 0x56),0,
                           (int)local_10);
    }
  }
  FUN_00426957(param_1);
  if (uVar1 != 0) {
    FUN_004b58ae(uVar1);
  }
  return;
}


