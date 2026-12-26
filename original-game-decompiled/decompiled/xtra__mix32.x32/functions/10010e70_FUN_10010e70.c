
/* ==== FUN_10010e70 @ 10010e70 ==== 
 * signature: undefined4 __stdcall FUN_10010e70(int param_1, undefined4 * param_2)
 * body: 10010e70-10010ead
 */

undefined4 FUN_10010e70(int param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  pcVar2 = *(char **)(*(int *)(param_1 + 0xc) + 0x10);
  uVar3 = 0xffffffff;
  pcVar4 = pcVar2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (~uVar3 - 1 >> 2 == 0) {
    return 0x80040001;
  }
  *param_2 = *(undefined4 *)pcVar2;
  return 0;
}


