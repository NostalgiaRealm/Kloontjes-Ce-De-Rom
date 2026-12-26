
/* ==== FUN_10010d40 @ 10010d40 ==== 
 * signature: undefined4 __stdcall FUN_10010d40(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10010d40-10010d93
 */

undefined4 FUN_10010d40(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar2 = *(char **)(*(int *)(param_1 + 0xc) + 0xc);
  pcVar4 = pcVar2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
  }
  if (param_2 != (undefined4 *)0x0) {
    if (~uVar3 - 1 >> 2 != 0) {
      *param_2 = *(undefined4 *)pcVar2;
      return 0;
    }
    *param_2 = 0;
  }
  return 0;
}


