
/* ==== FUN_004df6b1 @ 004df6b1 ==== 
 * signature: undefined __stdcall FUN_004df6b1(int param_1, char param_2)
 * body: 004df6b1-004df708
 */

void FUN_004df6b1(int param_1,char param_2)

{
  if (param_1 != 0) {
    if (param_2 == '\0') {
      *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
    }
    else if (param_2 == '\x01') {
      *(undefined4 *)(param_1 + 0x120) = 0;
    }
    else if (param_2 == '\x02') {
      *(undefined4 *)(param_1 + 0x120) = 2;
    }
    else if (('\x02' < param_2) && (param_2 < '\x05')) {
      *(undefined4 *)(param_1 + 0x120) = 1;
    }
  }
  return;
}


