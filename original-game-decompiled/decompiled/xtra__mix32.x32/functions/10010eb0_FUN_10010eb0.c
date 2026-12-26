
/* ==== FUN_10010eb0 @ 10010eb0 ==== 
 * signature: undefined4 __stdcall FUN_10010eb0(int param_1, uint param_2, uint * param_3, undefined4 * param_4)
 * body: 10010eb0-10010f0c
 */

undefined4 FUN_10010eb0(int param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar4 = 0;
  pcVar5 = *(char **)(*(int *)(param_1 + 0xc) + 0x10);
  uVar3 = 0xffffffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1 >> 2;
  *param_3 = uVar3;
  if ((int)param_2 < (int)uVar3) {
    uVar3 = param_2;
  }
  while (uVar3 != 0) {
    uVar2 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    *param_4 = uVar2;
    param_4 = param_4 + 1;
    uVar3 = uVar3 - 1;
  }
  if ((int)param_2 < -1) {
    uVar4 = 0x800412c9;
  }
  return uVar4;
}


