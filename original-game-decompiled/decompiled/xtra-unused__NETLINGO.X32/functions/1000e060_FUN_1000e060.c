
/* ==== FUN_1000e060 @ 1000e060 ==== 
 * signature: char * __cdecl FUN_1000e060(char * param_1)
 * body: 1000e060-1000e087
 */

char * __cdecl FUN_1000e060(char *param_1)

{
  char *pcVar1;
  
  __lock(0xc);
  pcVar1 = FID_conflict___getenv_lk(param_1);
  FUN_10008440(0xc);
  return pcVar1;
}


