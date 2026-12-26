
/* ==== FUN_10004570 @ 10004570 ==== 
 * signature: undefined4 __stdcall FUN_10004570(int param_1)
 * body: 10004570-100045d5
 */

undefined4 FUN_10004570(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    *(undefined2 *)(param_1 + 0x18) = 3;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 4) * 3;
    return uVar1;
  case 1:
  case 4:
    *(undefined2 *)(param_1 + 0x18) = 4;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 4) << 2;
    return uVar1;
  case 2:
    *(undefined2 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
    return uVar1;
  case 3:
    *(undefined2 *)(param_1 + 0x18) = 2;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 4) * 2;
    return uVar1;
  default:
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 0x800412c3;
  }
}


