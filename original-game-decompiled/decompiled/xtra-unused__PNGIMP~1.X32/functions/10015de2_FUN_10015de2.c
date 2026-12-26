
/* ==== FUN_10015de2 @ 10015de2 ==== 
 * signature: undefined __cdecl FUN_10015de2(int * param_1, undefined4 param_2)
 * body: 10015de2-10015f42
 */

void __cdecl FUN_10015de2(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)param_1[0x1a] = param_2;
  *(int *)(param_1[0x1a] + 4) = param_1[0x31] + 1;
  do {
    uVar2 = FUN_1001718a((int *)param_1[0x1a],0);
    if (uVar2 != 0) {
      if (*(int *)(param_1[0x1a] + 0x18) == 0) {
        FUN_100054e0(param_1,s_zlib_error_100303b8);
      }
      else {
        FUN_100054e0(param_1,*(undefined4 *)(param_1[0x1a] + 0x18));
      }
    }
    if (*(int *)(param_1[0x1a] + 0x10) == 0) {
      FUN_10013dc9(param_1,(byte *)param_1[0x1b],param_1[0x1c]);
      *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
      *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
    }
  } while (*(int *)(param_1[0x1a] + 4) != 0);
  if (param_1[0x2b] != 0) {
    iVar1 = param_1[0x2b];
    param_1[0x2b] = param_1[0x2a];
    param_1[0x2a] = iVar1;
  }
  FUN_100150c0(param_1);
  param_1[0x43] = param_1[0x43] + 1;
  if ((param_1[0x42] != 0) && ((uint)param_1[0x42] <= (uint)param_1[0x43])) {
    FUN_1000f363(param_1);
  }
  return;
}


