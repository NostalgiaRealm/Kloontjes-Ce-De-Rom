
/* ==== FUN_15d0_c9bc @ 15d0:c9bc ==== 
 * signature: undefined __stdcall16far FUN_15d0_c9bc(int param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 15d0:c9bc-15d0:c9e2;15d0:c9e4-15d0:c9ee;15d0:c9f0-15d0:ca54
 */

void __stdcall16far
FUN_15d0_c9bc(int param_1,undefined2 param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  *(undefined1 *)(param_4 + 0x43) = 0;
  if (param_1 == 0x19) {
    *(undefined2 *)(param_4 + 0x40) = 0xe;
  }
  else {
    if (param_1 != 0x32) {
      *(undefined2 *)(param_4 + 0x40) = 0xc;
      goto LAB_15d0_c9fe;
    }
    *(undefined2 *)(param_4 + 0x40) = 0xd;
  }
  *(undefined1 *)(param_4 + 0x43) = 1;
LAB_15d0_c9fe:
  *(undefined2 *)(param_4 + 0x36) = 0x1a;
  *(undefined2 *)(param_4 + 0x3c) = 10;
  *(undefined2 *)(param_4 + 0x56) = param_3;
  *(undefined2 *)(param_4 + 0x58) = param_2;
  *(undefined2 *)(param_4 + 2) = 1;
  *(undefined2 *)(param_4 + 0x52) = 1;
  *(undefined1 *)(param_4 + 0x45) = 0;
  *(undefined1 *)(param_4 + 0x4d) = 0;
  *(undefined1 *)(param_4 + 0x49) = 0;
  *(undefined1 *)(param_4 + 0x48) = 0;
  *(undefined1 *)(param_4 + 0x44) = 0;
  *(undefined1 *)(param_4 + 0x42) = 0;
  *(undefined1 *)(param_4 + 0x46) = 0;
  *(undefined2 *)(param_4 + 0x3e) = 0x13;
  *(undefined2 *)(param_4 + 0x1c) = 0;
  return;
}


