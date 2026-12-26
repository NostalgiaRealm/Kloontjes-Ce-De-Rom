
/* ==== FUN_1378_188c @ 1378:188c ==== 
 * signature: undefined __stdcall16far FUN_1378_188c(long * param_1, int param_2, char param_3)
 * body: 1378:188c-1378:18da
 */

void __stdcall16far FUN_1378_188c(long *param_1,int param_2,char param_3)

{
  byte *pbVar1;
  
  if (((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) &&
     (*(int *)((int)*param_1 + 0x42) == 0)) {
    if (param_3 != '\0') {
      pbVar1 = (byte *)((int)*param_1 + 0x24);
      *pbVar1 = *pbVar1 | 2;
      return;
    }
    pbVar1 = (byte *)((int)*param_1 + 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return;
}


