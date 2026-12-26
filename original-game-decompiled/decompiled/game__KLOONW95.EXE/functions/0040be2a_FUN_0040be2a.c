
/* ==== FUN_0040be2a @ 0040be2a ==== 
 * signature: undefined4 __stdcall FUN_0040be2a(char * param_1)
 * body: 0040be2a-0040be52
 */

undefined4 FUN_0040be2a(char *param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (*param_1 == '.')) ||
     ((param_1[1] != ':' || (uVar1 = 1, param_1[2] != '\\')))) {
    uVar1 = 0;
  }
  return uVar1;
}


