
/* ==== FUN_10009a30 @ 10009a30 ==== 
 * signature: undefined __stdcall FUN_10009a30(int param_1, undefined1 * param_2)
 * body: 10009a30-10009a70
 */

void FUN_10009a30(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  switch(*param_2) {
  case 0x43:
  case 99:
    uVar1 = 2;
    break;
  default:
    uVar1 = 0;
    break;
  case 0x52:
  case 0x72:
    uVar1 = 1;
  }
  *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4) + 0x30) = uVar1;
  return;
}


