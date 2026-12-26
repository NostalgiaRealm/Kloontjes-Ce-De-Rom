
/* ==== FUN_1000a9c0 @ 1000a9c0 ==== 
 * signature: undefined4 __fastcall FUN_1000a9c0(int * param_1)
 * body: 1000a9c0-1000aa3d
 */

undefined4 __fastcall FUN_1000a9c0(int *param_1)

{
  if (DAT_1001943c != 0) {
    return 1;
  }
  DAT_1001943c = 1;
  if (param_1[3] == 0) {
    FUN_1000a7c0(param_1);
    switch(param_1[4]) {
    case 2:
    case 3:
      param_1[4] = 1;
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      param_1[4] = 8;
    }
  }
  else {
    switch(param_1[4]) {
    case 1:
      param_1[4] = 2;
    }
  }
  DAT_1001943c = 0;
  return 1;
}


