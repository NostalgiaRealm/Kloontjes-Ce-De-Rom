
/* ==== FUN_0046ec71 @ 0046ec71 ==== 
 * signature: char __stdcall FUN_0046ec71(char param_1, char param_2, short param_3)
 * body: 0046ec71-0046ee03
 */

char FUN_0046ec71(char param_1,char param_2,short param_3)

{
  undefined4 uVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_7;
  char local_6;
  char local_5;
  
  local_7 = param_2 == '\0';
  local_6 = param_2;
  local_5 = '\0';
  if (param_1 != '\0') {
    uVar1 = FUN_0046eb82(&local_6);
    local_5 = (char)uVar1;
    if (local_5 != '\0') {
      param_3 = param_3 + 1;
    }
  }
  if ((param_3 == 0) && (param_2 == '\0')) {
    FUN_00470e33((byte *)&local_10);
    if ((local_10 == 8) && (local_c == 2)) {
      FUN_00470e33((byte *)&local_18);
      if ((local_18 == 8) && (local_14 == 3)) {
LAB_0046ed2c:
        if (param_2 == '\0') {
          uVar1 = 0x42;
        }
        else {
          uVar1 = 0x43;
        }
        FUN_00470ed0(uVar1,param_3);
        return local_5;
      }
      FUN_00470e8b(&local_18);
    }
    FUN_00470e8b(&local_10);
  }
  if (local_6 == '\0') {
    local_18 = 0;
    local_14 = 0;
  }
  else {
    local_18 = 8;
    local_14 = 3;
  }
  if (0 < param_3) goto LAB_0046ed7f;
LAB_0046ed13:
  while ((FUN_00470e33((byte *)&local_10), local_10 != local_18 || (local_c != local_14))) {
    if (local_10 == 0) {
      FUN_00470db9(0x28);
      return '\0';
    }
    FUN_00470e8b(&local_10);
    FUN_0046eb0e(FUN_0046d299);
    if (DAT_005348e8 != 0) {
      return '\0';
    }
    param_3 = param_3 + 1;
LAB_0046ed7f:
    FUN_00470e33((byte *)&local_10);
    if ((local_10 != 8) || (0x2a < local_c)) goto LAB_0046edc8;
    if (local_c != 0) goto LAB_0046edbe;
    if (local_7 == '\0') {
      FUN_00470db9(0x24);
      return '\0';
    }
    local_18 = 8;
    local_14 = 3;
  }
  goto LAB_0046ed2c;
LAB_0046edbe:
  if (local_c != 1) {
LAB_0046edc8:
    if ((DAT_0053496f == '\0') &&
       (((local_10 != local_18 || (local_c != local_14)) && (param_3 != 1)))) {
      FUN_00470db9(5);
      return '\0';
    }
    FUN_00470e8b(&local_10);
  }
  goto LAB_0046ed13;
}


