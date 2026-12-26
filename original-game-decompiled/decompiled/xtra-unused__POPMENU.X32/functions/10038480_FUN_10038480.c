
/* ==== FUN_10038480 @ 10038480 ==== 
 * signature: undefined __cdecl FUN_10038480(uint * param_1)
 * body: 10038480-100384a5
 */

void __cdecl FUN_10038480(uint *param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_100384d0(param_1);
  pcVar1 = (char *)FUN_10030b70(pcVar1 + 1);
  if (pcVar1 != (char *)0x0) {
    FID_conflict___mbscpy(pcVar1,(char *)param_1);
  }
  return;
}


