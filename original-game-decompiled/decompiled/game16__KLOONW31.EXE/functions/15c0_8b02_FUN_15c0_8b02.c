
/* ==== FUN_15c0_8b02 @ 15c0:8b02 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_8b02(char * param_1, int param_2)
 * body: 15c0:8b02-15c0:8b32;15c0:8b34-15c0:8b39
 */

undefined2 __stdcall16far FUN_15c0_8b02(char *param_1,int param_2)

{
  if ((((param_2 != 0 || param_1 != (char *)0x0) && (*param_1 != '\0')) && (*param_1 != '.')) &&
     ((param_1[1] == ':' && (param_1[2] == '\\')))) {
    return 1;
  }
  return 0;
}


