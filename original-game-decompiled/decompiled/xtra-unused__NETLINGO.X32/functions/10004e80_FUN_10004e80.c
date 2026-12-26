
/* ==== FUN_10004e80 @ 10004e80 ==== 
 * signature: undefined __stdcall FUN_10004e80(undefined4 param_1, char * param_2)
 * body: 10004e80-10004e9c
 */

void FUN_10004e80(undefined4 param_1,char *param_2)

{
  if (*param_2 != '\0') {
    if (*param_2 != '\0') {
      do {
        param_2 = param_2 + 1;
      } while (*param_2 != '\0');
      return;
    }
    *param_2 = '#';
  }
  return;
}


