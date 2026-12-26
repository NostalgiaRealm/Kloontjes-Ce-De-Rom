
/* ==== FUN_13c0_14a4 @ 13c0:14a4 ==== 
 * signature: undefined __stdcall16far FUN_13c0_14a4(uint * param_1, int param_2, int param_3, long param_4, char param_5, undefined4 * param_6)
 * body: 13c0:14a4-13c0:14ea;13c0:14ec-13c0:1510;13c0:1512-13c0:1532;13c0:1534-13c0:1540;13c0:1542-13c0:156c;13c0:156e-13c0:157a;13c0:157c-13c0:159c;13c0:159e-13c0:15d5
 */

void __stdcall16far
FUN_13c0_14a4(uint *param_1,int param_2,int param_3,long param_4,char param_5,undefined4 *param_6)

{
  uint uVar1;
  undefined2 uVar2;
  
  if (param_3 != 0) {
    return;
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 9) {
    if (param_4._2_2_ == 0) {
      if ((int)param_4 == 1) {
        *param_1 = 1;
        goto LAB_13c0_14e0;
      }
      if ((int)param_4 == 2) {
        if (*(char *)((int)*param_6 + 0x52) == '\0') {
          uVar1 = 0;
        }
        else {
          uVar1 = 2;
        }
        *param_1 = uVar1;
        ((uint *)param_1)[1] = 0;
        return;
      }
    }
LAB_13c0_15c6:
    param_1[0] = 0;
    param_1[1] = 0;
    return;
  }
  if (param_2 != 10) {
    return;
  }
  if (param_5 != '\0') {
    if (param_4 == 1) {
      FUN_13c0_08a6();
      return;
    }
    if (*(char *)((int)*param_6 + 0x52) == '\0') {
      return;
    }
    if (param_4 != 2) {
      return;
    }
    FUN_13c0_0830();
    return;
  }
  if (param_4 == 1) {
    uVar1 = FUN_13c0_08ec();
  }
  else {
    if ((*(char *)((int)*param_6 + 0x52) == '\0') || (param_4 != 2)) goto LAB_13c0_15c6;
    uVar1 = FUN_13c0_0876();
  }
  *param_1 = uVar1 & 0xff;
LAB_13c0_14e0:
  ((uint *)param_1)[1] = 0;
  return;
}


