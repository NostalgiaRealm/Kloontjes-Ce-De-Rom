
/* ==== thunk_FUN_100212c0 @ 1000140b ==== 
 * signature: int __stdcall thunk_FUN_100212c0(int param_1)
 * body: 1000140b-1000140f
 * thunk to: FUN_100212c0
 */

int thunk_FUN_100212c0(int param_1)

{
  DAT_100354ac = 0x10;
  if (*(int *)(param_1 + 8) == 0) {
    DAT_100354ac = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 0:
      DAT_100354b0 = 0x88;
      break;
    case 1:
      DAT_100354b0 = 0x88;
      break;
    case 2:
      DAT_100354b0 = 0x88;
      break;
    case 3:
      DAT_100354b0 = 0x48;
    }
  }
  else {
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 0:
      DAT_100354b0 = 0x100;
      break;
    case 1:
      DAT_100354b0 = 0x100;
      break;
    case 2:
      DAT_100354b0 = 0x100;
      break;
    case 3:
      DAT_100354b0 = 0x88;
    }
  }
  return DAT_100354ac + DAT_100354b0 + DAT_1008c580;
}


