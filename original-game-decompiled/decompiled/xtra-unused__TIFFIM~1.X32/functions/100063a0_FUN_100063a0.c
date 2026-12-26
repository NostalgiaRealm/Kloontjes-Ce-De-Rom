
/* ==== FUN_100063a0 @ 100063a0 ==== 
 * signature: undefined __cdecl FUN_100063a0(int param_1, int param_2, int param_3)
 * body: 100063a0-100063e9
 */

void __cdecl FUN_100063a0(int param_1,int param_2,int param_3)

{
  *(undefined **)(param_1 + 0x118) = &DAT_10020478;
  if (param_2 == 0x4d4d) {
    *(undefined **)(param_1 + 0x114) = &DAT_100204b0;
    if (param_3 == 0) {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x80;
      return;
    }
  }
  else {
    *(undefined **)(param_1 + 0x114) = &DAT_100204e8;
    if (param_3 != 0) {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x80;
    }
  }
  return;
}


