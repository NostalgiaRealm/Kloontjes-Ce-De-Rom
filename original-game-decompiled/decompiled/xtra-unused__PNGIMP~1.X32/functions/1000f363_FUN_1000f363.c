
/* ==== FUN_1000f363 @ 1000f363 ==== 
 * signature: undefined __cdecl FUN_1000f363(int * param_1)
 * body: 1000f363-1000f4b6
 */

void __cdecl FUN_1000f363(int *param_1)

{
  uint uVar1;
  
  if ((uint)param_1[0x29] < (uint)param_1[0x24]) {
    while( true ) {
      uVar1 = FUN_1001718a((int *)param_1[0x1a],2);
      if (uVar1 != 0) {
        if (*(int *)(param_1[0x1a] + 0x18) == 0) {
          FUN_100054e0(param_1,s_zlib_error_1002f72c);
        }
        else {
          FUN_100054e0(param_1,*(undefined4 *)(param_1[0x1a] + 0x18));
        }
      }
      if (*(int *)(param_1[0x1a] + 0x10) != 0) break;
      FUN_10013dc9(param_1,(byte *)param_1[0x1b],param_1[0x1c]);
      *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
      *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
    }
    if (*(int *)(param_1[0x1a] + 0x10) != param_1[0x1c]) {
      FUN_10013dc9(param_1,(byte *)param_1[0x1b],param_1[0x1c] - *(int *)(param_1[0x1a] + 0x10));
      *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
      *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
    }
    param_1[0x43] = 0;
    FUN_1000faca((int)param_1);
  }
  return;
}


