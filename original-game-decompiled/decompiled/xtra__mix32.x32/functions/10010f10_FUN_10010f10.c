
/* ==== FUN_10010f10 @ 10010f10 ==== 
 * signature: undefined4 __stdcall FUN_10010f10(int param_1, int param_2, undefined4 * param_3)
 * body: 10010f10-10010f85
 */

undefined4 FUN_10010f10(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  pcVar4 = *(char **)(*(int *)(param_1 + 0xc) + 0x14);
  do {
    if ((*pcVar4 == '\0') && (pcVar4[1] == '\0')) {
      puVar5 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 0x14);
      pcVar4 = pcVar4 + (2 - (int)puVar5);
      if (param_2 < (int)pcVar4) {
        return 0x800412c9;
      }
      for (uVar2 = (uint)pcVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_3 = *puVar5;
        puVar5 = puVar5 + 1;
        param_3 = param_3 + 1;
      }
      for (uVar2 = (uint)pcVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)param_3 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        param_3 = (undefined4 *)((int)param_3 + 1);
      }
      return 0;
    }
    uVar2 = 0xffffffff;
    pcVar6 = pcVar4;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar3 = 0xffffffff;
    pcVar6 = pcVar4 + ~uVar2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar4 = pcVar4 + ~uVar2 + ~uVar3;
  } while( true );
}


