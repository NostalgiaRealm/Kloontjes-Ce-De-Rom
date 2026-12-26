
/* ==== FUN_15d8_6fb0 @ 15d8:6fb0 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_6fb0(undefined4 * param_1, uint param_2, int param_3, int param_4, undefined2 param_5)
 * body: 15d8:6fb0-15d8:6ff6;15d8:6ff8-15d8:701e;15d8:7020-15d8:7026;15d8:7028-15d8:703c
 */

undefined4 __stdcall16far
FUN_15d8_6fb0(undefined4 *param_1,uint param_2,int param_3,int param_4,undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if ((param_3 < 0) ||
     ((((param_3 < 1 && (param_2 == 0)) || (0 < param_3)) || ((-1 < param_3 && (2 < param_2)))))) {
    uVar2 = 0x7d8;
    local_4 = 0x8004;
  }
  else {
    if ((param_2 == 1) && (param_3 == 0)) {
      if (*(char *)(param_4 + 0x5f2b) == '\0') {
        puVar1 = (undefined4 *)(param_4 + 0x78);
      }
      else {
        puVar1 = (undefined4 *)(param_4 + 0x1008);
      }
    }
    else if (*(char *)(param_4 + 0x5f2b) == '\0') {
      puVar1 = (undefined4 *)(param_4 + 0x60);
    }
    else {
      puVar1 = (undefined4 *)(param_4 + 0xff0);
    }
    *param_1 = *puVar1;
  }
  return CONCAT22(local_4,uVar2);
}


