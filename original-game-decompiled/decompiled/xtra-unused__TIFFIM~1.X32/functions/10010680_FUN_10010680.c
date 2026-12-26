
/* ==== FUN_10010680 @ 10010680 ==== 
 * signature: undefined4 __cdecl FUN_10010680(int param_1, uint param_2, undefined4 * param_3)
 * body: 10010680-100107ba
 */

undefined4 __cdecl FUN_10010680(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x184);
  if (param_2 < 0x147) {
    if (param_2 == 0x146) {
      *(undefined4 *)*param_3 = puVar1[5];
      return 1;
    }
    if ((0x123 < param_2) && (param_2 < 0x126)) {
      *(undefined4 *)*param_3 = puVar1[6];
      return 1;
    }
  }
  else if (param_2 < 0x885d) {
    if (param_2 == 0x885c) {
      *(undefined4 *)*param_3 = puVar1[7];
      return 1;
    }
    if (param_2 == 0x147) {
      *(undefined2 *)*param_3 = *(undefined2 *)(puVar1 + 3);
      return 1;
    }
    if (param_2 == 0x148) {
      *(undefined4 *)*param_3 = puVar1[4];
      return 1;
    }
  }
  else if (param_2 < 0x10001) {
    if (param_2 == 0x10000) {
      *(undefined4 *)*param_3 = *puVar1;
      return 1;
    }
    if (param_2 == 0x885d) {
      *(undefined4 *)*param_3 = puVar1[8];
      return 1;
    }
    if (param_2 == 0x885e) {
      *(undefined4 *)*param_3 = puVar1[9];
      return 1;
    }
  }
  else if (param_2 == 0x10004) {
    if (*(int *)(param_1 + 8) == 0) {
      *(undefined4 *)*param_3 = puVar1[0x10];
    }
    return 1;
  }
  uVar2 = (*(code *)puVar1[10])(param_1,param_2,param_3);
  return uVar2;
}


