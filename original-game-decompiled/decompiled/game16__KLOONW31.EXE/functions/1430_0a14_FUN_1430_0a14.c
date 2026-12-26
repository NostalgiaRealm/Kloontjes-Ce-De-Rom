
/* ==== FUN_1430_0a14 @ 1430:0a14 ==== 
 * signature: int __stdcall16far FUN_1430_0a14(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1430:0a14-1430:0a50;1430:0a52-1430:0ac4
 */

int __stdcall16far FUN_1430_0a14(int param_1,undefined4 *param_2,undefined2 param_3)

{
  uint uVar1;
  char local_5;
  int local_4;
  
  local_4 = 0;
  local_5 = '\0';
  if ((param_1 == 1) && (uVar1 = FUN_1030_0044((int)param_2,param_3), (char)uVar1 != '\0')) {
    *(undefined2 *)((int)param_2 + 0x5f1a) = 1;
    *param_2 = param_2[1];
  }
  else if (*(int *)((int)param_2 + 0x5f1a) < param_1) {
    local_4 = 0;
    do {
      if (local_4 != 0) break;
      if (local_5 != '\0') {
        local_4 = FUN_1430_0222((undefined4 *)CONCAT22(param_3,param_2));
        FUN_1430_0802((int)param_2,param_3);
        if (*(char *)((int)param_2 + 0x5f2d) != '\0') {
          local_4 = 1;
        }
      }
      if (local_4 == 0) {
        uVar1 = FUN_1030_0044((int)param_2,param_3);
        local_5 = (char)uVar1;
        FUN_1030_008e(0,(undefined4 *)CONCAT22(param_3,param_2));
      }
    } while (*(int *)((int)param_2 + 0x5f1a) < param_1);
  }
  if (local_4 == 0) {
    local_4 = FUN_1430_0222((undefined4 *)CONCAT22(param_3,param_2));
  }
  return local_4;
}


