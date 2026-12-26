
/* ==== FUN_1250_0d82 @ 1250:0d82 ==== 
 * signature: undefined __stdcall16far FUN_1250_0d82(char * param_1)
 * body: 1250:0d82-1250:0e00;1250:0e02-1250:0e2d
 */

void __stdcall16far FUN_1250_0d82(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar2 = (char *)param_1;
  if (pcVar2[1] == '\0') {
    if (*param_1 != '\0') {
      if (*(long *)(pcVar2 + 6) != 0) {
        FUN_1080_0d12(1,(int)*(undefined4 *)(pcVar2 + 10),
                      (int)((ulong)*(undefined4 *)(pcVar2 + 10) >> 0x10));
        FUN_15e0_e80e(*(long *)(pcVar2 + 6));
      }
      pcVar1 = pcVar2 + 6;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1 = pcVar2 + 10;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      return;
    }
    if (*(long *)(pcVar2 + 6) != 0) {
      if (*(char *)0x784e == '\0') {
        FUN_1360_0dae((int)*(undefined4 *)(pcVar2 + 6),
                      (uint *)((ulong)*(undefined4 *)(pcVar2 + 6) >> 0x10));
      }
      else {
        *(undefined4 *)((int)*(undefined4 *)(pcVar2 + 6) + 2) = 0;
        FUN_1250_00f0((int)*(undefined4 *)(pcVar2 + 6),
                      (uint *)((ulong)*(undefined4 *)(pcVar2 + 6) >> 0x10));
      }
    }
    pcVar1 = pcVar2 + 6;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = pcVar2 + 10;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    FUN_1258_06aa((long *)(pcVar2 + 0x12),uVar3);
  }
  return;
}


