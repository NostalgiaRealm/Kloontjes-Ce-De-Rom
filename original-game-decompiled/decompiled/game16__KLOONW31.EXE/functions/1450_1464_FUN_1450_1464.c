
/* ==== FUN_1450_1464 @ 1450:1464 ==== 
 * signature: undefined __stdcall16far FUN_1450_1464(long param_1, char * param_2, undefined2 param_3, char * param_4, undefined2 param_5)
 * body: 1450:1464-1450:1494;1450:1496-1450:14c0
 */

void __stdcall16far
FUN_1450_1464(long param_1,char *param_2,undefined2 param_3,char *param_4,undefined2 param_5)

{
  long local_6;
  
  local_6 = 0;
  if (0 < param_1 + -1) {
    do {
      if (*param_4 == '\0') break;
      *param_2 = *param_4;
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
      local_6 = local_6 + 1;
    } while (local_6 < param_1 + -1);
  }
  *param_2 = '\0';
  return;
}


