
/* ==== FUN_1002bd3c @ 1002bd3c ==== 
 * signature: undefined4 __stdcall FUN_1002bd3c(undefined4 param_1, short * param_2, int param_3, short param_4)
 * body: 1002bd3c-1002be0e
 */

undefined4 FUN_1002bd3c(undefined4 param_1,short *param_2,int param_3,short param_4)

{
  int iVar1;
  undefined2 local_14;
  undefined2 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  *param_2 = 0;
  iVar1 = FUN_1000de35(param_3);
  local_10 = 1;
  do {
    if (0xff < local_10) {
LAB_1002bdf8:
      FUN_1000de5c(param_3);
      return local_8;
    }
    *param_2 = local_10;
    for (local_14 = 0; local_14 < param_4; local_14 = local_14 + 1) {
      if (*(short *)(local_14 * 0x14 + 4 + iVar1) == local_10) {
        *param_2 = 0;
        break;
      }
    }
    if (*param_2 != 0) {
      local_8 = 1;
      goto LAB_1002bdf8;
    }
    local_10 = local_10 + 1;
  } while( true );
}


