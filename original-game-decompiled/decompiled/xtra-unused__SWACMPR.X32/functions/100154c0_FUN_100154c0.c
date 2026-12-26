
/* ==== FUN_100154c0 @ 100154c0 ==== 
 * signature: int __stdcall FUN_100154c0(int param_1)
 * body: 100154c0-10015570
 */

int FUN_100154c0(int param_1)

{
  DAT_1003b8f0 = 0x10;
  if (*(int *)(param_1 + 8) == 0) {
    DAT_1003b8f0 = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 0:
      DAT_1003b8f4 = 0x88;
      break;
    case 1:
      DAT_1003b8f4 = 0x88;
      break;
    case 2:
      DAT_1003b8f4 = 0x88;
      break;
    case 3:
      DAT_1003b8f4 = 0x48;
    }
  }
  else {
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 0:
      DAT_1003b8f4 = 0x100;
      break;
    case 1:
      DAT_1003b8f4 = 0x100;
      break;
    case 2:
      DAT_1003b8f4 = 0x100;
      break;
    case 3:
      DAT_1003b8f4 = 0x88;
    }
  }
  return DAT_1003b8f0 + DAT_1003b8f4 + DAT_100326e0;
}


