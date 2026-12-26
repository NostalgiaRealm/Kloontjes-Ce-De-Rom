
/* ==== FUN_1000dd70 @ 1000dd70 ==== 
 * signature: undefined4 __stdcall FUN_1000dd70(int param_1, undefined4 * param_2)
 * body: 1000dd70-1000de41
 */

undefined4 FUN_1000dd70(int param_1,undefined4 *param_2)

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
    thunk_FUN_1001e8c0(1,0x1001);
    return 0;
  case 0x10:
    *param_2 = 2;
    return 1;
  }
}


