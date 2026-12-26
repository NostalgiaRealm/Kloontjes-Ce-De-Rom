
/* ==== FUN_10006eb0 @ 10006eb0 ==== 
 * signature: int __stdcall FUN_10006eb0(undefined4 param_1, int * param_2)
 * body: 10006eb0-10006fd8
 */

int FUN_10006eb0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iStack_10;
  
  iVar2 = (**(code **)(*param_2 + 0xc))(param_2,0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_2 + 0x28))(param_2,&stack0xfffffef0);
    if (iVar2 == 0) {
      iVar2 = FUN_1000caa0(param_2,&stack0xfffffeec);
      if (iVar2 == 0) {
        iVar2 = FUN_1000ca40(param_2);
        if (iVar2 == 0) {
          iVar2 = FUN_1000ca40(param_2);
          if (iVar2 == 0) {
            iVar2 = FUN_1000ca40(param_2);
            if (iVar2 == 0) {
              iVar2 = FUN_1000ca40(param_2);
              if (iVar2 == 0) {
                uVar3 = 0xffffffff;
                pcVar5 = &stack0xfffffeec;
                do {
                  pcVar6 = pcVar5;
                  if (uVar3 == 0) break;
                  uVar3 = uVar3 - 1;
                  pcVar6 = pcVar5 + 1;
                  cVar1 = *pcVar5;
                  pcVar5 = pcVar6;
                } while (cVar1 != '\0');
                uVar3 = ~uVar3;
                pcVar5 = pcVar6 + -uVar3;
                pcVar6 = (char *)(*(int *)(iStack_10 + 4) + 0x22);
                for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
                  pcVar5 = pcVar5 + 4;
                  pcVar6 = pcVar6 + 4;
                }
                for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                  *pcVar6 = *pcVar5;
                  pcVar5 = pcVar5 + 1;
                  pcVar6 = pcVar6 + 1;
                }
                *(undefined1 *)(*(int *)(iStack_10 + 4) + 0x124) = 0;
                *(undefined1 *)(*(int *)(iStack_10 + 4) + 0x125) = 0;
                *(undefined1 *)(*(int *)(iStack_10 + 4) + 0x127) = 0;
                *(undefined1 *)(*(int *)(iStack_10 + 4) + 0x126) = 0;
              }
            }
          }
        }
      }
    }
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return iVar2;
}


