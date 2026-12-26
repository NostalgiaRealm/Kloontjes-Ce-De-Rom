
/* ==== FUN_100212c0 @ 100212c0 ==== 
 * signature: int __stdcall FUN_100212c0(int param_1)
 * body: 100212c0-10021370
 */

int FUN_100212c0(int param_1)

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


