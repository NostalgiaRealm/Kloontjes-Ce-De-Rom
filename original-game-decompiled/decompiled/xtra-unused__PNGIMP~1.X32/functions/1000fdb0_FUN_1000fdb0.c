
/* ==== FUN_1000fdb0 @ 1000fdb0 ==== 
 * signature: undefined4 __cdecl FUN_1000fdb0(int param_1)
 * body: 1000fdb0-1000fe4c
 */

undefined4 __cdecl FUN_1000fdb0(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) == 0) {
      **(undefined4 **)(param_1 + 0x1c) = 0;
    }
    else {
      **(undefined4 **)(param_1 + 0x1c) = 7;
    }
    FUN_10018970(*(int **)(*(int *)(param_1 + 0x1c) + 0x14),param_1,&local_8);
    uVar1 = 0;
  }
  return uVar1;
}


