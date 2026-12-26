
/* ==== FUN_10013980 @ 10013980 ==== 
 * signature: char * __cdecl FUN_10013980(char * param_1)
 * body: 10013980-100139a7
 */

char * __cdecl FUN_10013980(char *param_1)

{
  char *pcVar1;
  
  __lock(0xc);
  pcVar1 = FID_conflict___getenv_lk(param_1);
  FUN_1000de80(0xc);
  return pcVar1;
}


