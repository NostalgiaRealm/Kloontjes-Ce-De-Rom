
/* ==== FUN_10013b90 @ 10013b90 ==== 
 * signature: undefined4 __stdcall FUN_10013b90(int param_1, undefined4 * param_2)
 * body: 10013b90-10013c61
 */

undefined4 FUN_10013b90(int param_1,undefined4 *param_2)

{
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    *param_2 = 2;
    return 1;
  case 1:
    *param_2 = 2;
    return 1;
  case 2:
    *param_2 = 2;
    return 1;
  case 3:
    *param_2 = 1;
    return 1;
  case 4:
    *param_2 = 1;
    return 1;
  case 5:
    *param_2 = 1;
    return 1;
  case 6:
    *param_2 = 2;
    return 1;
  case 7:
    *param_2 = 2;
    return 1;
  default:
    FUN_10004db0(1,0x1001);
    return 0;
  case 0x10:
    *param_2 = 2;
    return 1;
  }
}


