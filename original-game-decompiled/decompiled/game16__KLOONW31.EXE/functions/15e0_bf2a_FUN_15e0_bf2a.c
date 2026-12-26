
/* ==== FUN_15e0_bf2a @ 15e0:bf2a ==== 
 * signature: long __stdcall16far FUN_15e0_bf2a(long param_1, undefined4 * param_2)
 * body: 15e0:bf2a-15e0:bf54;15e0:bf56-15e0:bf62
 */

long __stdcall16far FUN_15e0_bf2a(long param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  long local_6;
  
  local_6 = 0;
  pcVar2 = (char *)(char *)*param_2;
  while (param_1 = param_1 + -1, -1 < param_1) {
    pcVar3 = pcVar2 + 1;
    pcVar1 = pcVar2;
    pcVar2 = pcVar3;
    if (*pcVar1 == '\r') {
      local_6 = local_6 + 1;
    }
  }
  return local_6;
}


