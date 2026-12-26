
/* ==== FUN_0044badd @ 0044badd ==== 
 * signature: undefined4 __stdcall FUN_0044badd(char * param_1)
 * body: 0044badd-0044bb57
 */

undefined4 FUN_0044badd(char *param_1)

{
  undefined4 uVar1;
  
  if ((((param_1[0xc] == '\0') || (*(int *)(param_1 + 8) == 0xff)) &&
      (((param_1[3] == '\0' && (*param_1 == -1)) ||
       ((((param_1[3] == '\x01' && (*param_1 == DAT_00527f58)) && (param_1[1] == DAT_00527f59)) &&
        (param_1[2] == DAT_00527f5a)))))) &&
     (((param_1[7] == '\0' && (param_1[4] == '\0')) ||
      ((param_1[7] == '\x01' &&
       (((param_1[4] == DAT_00527f54 && (param_1[5] == DAT_00527f55)) &&
        (param_1[6] == DAT_00527f56)))))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


