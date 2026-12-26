
/* ==== FUN_004419f8 @ 004419f8 ==== 
 * signature: undefined __stdcall FUN_004419f8(int * param_1, char param_2, int param_3, int param_4, uint * param_5)
 * body: 004419f8-00441adf
 */

void FUN_004419f8(int *param_1,char param_2,int param_3,int param_4,uint *param_5)

{
  uint uVar1;
  
  if (param_4 == 9) {
    if (param_3 == 1) {
      *param_5 = 1;
      return;
    }
    if ((param_3 == 2) && (*(char *)(*param_1 + 0x5e) != '\0')) {
      *param_5 = 2;
      return;
    }
  }
  else {
    if (param_4 != 10) {
      return;
    }
    if (param_2 != '\0') {
      if (param_3 == 1) {
        FUN_0040ee17(param_1,'\x01' - (*param_5 == 0));
        return;
      }
      if (*(char *)(*param_1 + 0x5e) == '\0') {
        return;
      }
      if (param_3 != 2) {
        return;
      }
      FUN_0040edb0(param_1,'\x01' - (*param_5 == 0));
      return;
    }
    if (param_3 == 1) {
      uVar1 = FUN_0040ee53(*(short *)(*param_1 + 0x3e));
      *param_5 = uVar1 & 0xff;
      return;
    }
    if ((*(char *)(*param_1 + 0x5e) != '\0') && (param_3 == 2)) {
      uVar1 = FUN_0040edec(*(short *)(*param_1 + 0x3e));
      *param_5 = uVar1 & 0xff;
      return;
    }
  }
  *param_5 = 0;
  return;
}


