
/* ==== FUN_10031860 @ 10031860 ==== 
 * signature: undefined __stdcall FUN_10031860(int param_1, int param_2, undefined4 * param_3)
 * body: 10031860-100318ff
 */

void FUN_10031860(int param_1,int param_2,undefined4 *param_3)

{
  switch(((uint)(2 < *(int *)(param_1 + 0x2c)) * 2 | (uint)(2 < *(int *)(param_2 + 0x2c))) << 6 |
         *(uint *)(param_2 + 0x68)) {
  case 4:
    *param_3 = FUN_10031a00;
    return;
  default:
    *param_3 = FUN_10031a00;
    return;
  case 8:
    *param_3 = FUN_10031310;
    return;
  case 0x10:
    *param_3 = FUN_10030af0;
    return;
  case 0x88:
    *param_3 = FUN_10031040;
    return;
  case 0x90:
    *param_3 = FUN_10030800;
    return;
  case 0xd8:
  case 0xe0:
    *param_3 = FUN_10031a00;
    return;
  }
}


