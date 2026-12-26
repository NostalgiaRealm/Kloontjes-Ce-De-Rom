
/* ==== FUN_0048c4d5 @ 0048c4d5 ==== 
 * signature: undefined1 __stdcall FUN_0048c4d5(int * param_1, char param_2, short param_3, undefined4 * param_4)
 * body: 0048c4d5-0048c54a
 */

undefined1 FUN_0048c4d5(int *param_1,char param_2,short param_3,undefined4 *param_4)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = *(short *)(*param_1 + 8);
  if (param_3 == 0x2cf) {
    if (param_2 != '\0') {
      FUN_00481708(0x39);
      return 1;
    }
    *param_4 = 4;
    uVar2 = FUN_00498ff7(sVar1);
  }
  else {
    if (param_3 != 0x2d0) {
      return 0;
    }
    if (param_2 != '\0') {
      FUN_00481708(0x39);
      return 1;
    }
    *param_4 = 4;
    uVar2 = FUN_00498feb(sVar1);
  }
  param_4[1] = uVar2;
  return 1;
}


