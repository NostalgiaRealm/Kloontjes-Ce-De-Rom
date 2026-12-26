
/* ==== FUN_1000eb7e @ 1000eb7e ==== 
 * signature: undefined __cdecl FUN_1000eb7e(int * param_1, int param_2)
 * body: 1000eb7e-1000ecde
 */

void __cdecl FUN_1000eb7e(int *param_1,int param_2)

{
  int local_8;
  
  if ((*(byte *)(param_1 + 0x16) & 4) == 0) {
    FUN_100054e0(param_1,s_No_IDATs_written_into_file_1002f6d4);
  }
  if (param_2 != 0) {
    if (((*(byte *)(param_2 + 9) & 2) != 0) && ((*(byte *)(param_1 + 0x18) & 1) == 0)) {
      FUN_10014ce3(param_1,(undefined2 *)(param_2 + 0x30));
    }
    if (*(int *)(param_2 + 0x24) != 0) {
      for (local_8 = 0; local_8 < *(int *)(param_2 + 0x24); local_8 = local_8 + 1) {
        if (*(int *)(*(int *)(param_2 + 0x2c) + local_8 * 0x10) < 0) {
          FUN_10014665(param_1,*(byte **)(*(int *)(param_2 + 0x2c) + 4 + local_8 * 0x10),
                       *(byte **)(*(int *)(param_2 + 0x2c) + 8 + local_8 * 0x10),
                       *(int *)(*(int *)(param_2 + 0x2c) + 0xc + local_8 * 0x10));
        }
        else {
          FUN_10014732(param_1,*(byte **)(*(int *)(param_2 + 0x2c) + 4 + local_8 * 0x10),
                       *(undefined4 *)(*(int *)(param_2 + 0x2c) + 8 + local_8 * 0x10),
                       *(int *)(*(int *)(param_2 + 0x2c) + 0xc + local_8 * 0x10),
                       *(int *)(*(int *)(param_2 + 0x2c) + local_8 * 0x10));
        }
      }
    }
  }
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 0x10;
  FUN_10013e00(param_1);
  return;
}


