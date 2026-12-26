
/* ==== thunk_FUN_10002a60 @ 10001019 ==== 
 * signature: undefined __stdcall thunk_FUN_10002a60(int param_1)
 * body: 10001019-1000101d
 * thunk to: FUN_10002a60
 */

void thunk_FUN_10002a60(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  thunk_FUN_10002710(*(undefined4 **)(param_1 + 8),(int *)(param_1 + 0x18));
  thunk_FUN_100027f0(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x24));
  thunk_FUN_10002890(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x54) = 0;
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0);
    *(undefined4 *)(param_1 + 0x54) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0x3c;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


