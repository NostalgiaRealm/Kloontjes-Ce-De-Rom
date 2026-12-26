
/* ==== FUN_1002625e @ 1002625e ==== 
 * signature: int __stdcall FUN_1002625e(int param_1, int param_2, int param_3)
 * body: 1002625e-1002628a
 */

int FUN_1002625e(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = (char *)(param_3 + param_1);
  pcVar2 = (char *)(param_2 + param_1);
  if (pcVar1 < pcVar2) {
    do {
      if (*pcVar1 != '\r') break;
      pcVar1 = pcVar1 + 1;
    } while (pcVar1 < pcVar2);
    if ((pcVar1 < pcVar2) && (*pcVar1 == '\n')) {
      pcVar1 = pcVar1 + 1;
    }
  }
  return (int)pcVar1 - param_1;
}


