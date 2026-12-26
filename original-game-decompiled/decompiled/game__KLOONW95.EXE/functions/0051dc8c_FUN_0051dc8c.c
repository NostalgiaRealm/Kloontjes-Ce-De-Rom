
/* ==== FUN_0051dc8c @ 0051dc8c ==== 
 * signature: undefined __stdcall FUN_0051dc8c(int * param_1, int param_2)
 * body: 0051dc8c-0051dd11
 */

void FUN_0051dc8c(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  ushort uVar5;
  
  bVar1 = false;
  if (param_2 == 0) {
    if (DAT_0052d494 == '\0') {
      iVar2 = 0;
      piVar3 = DAT_005359f0;
      if (0 < DAT_0052ae9c) {
        do {
          if (*piVar3 != 0) {
            bVar1 = true;
            break;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 < DAT_0052ae9c);
      }
      if (!bVar1) {
        FUN_0051eeb6();
      }
    }
    if ((*param_1 != 0) && (*(int *)((int)param_1 + 0x16) != 0)) {
      uVar4 = 0;
      if (0 < DAT_0052ae9c) {
        do {
          FUN_0051df4e((int)param_1,uVar4);
          uVar5 = uVar4 + 1;
          FUN_0051deba((int)param_1,uVar4);
          uVar4 = uVar5;
        } while ((int)(uint)uVar5 < DAT_0052ae9c);
      }
      FUN_0051f746((int)param_1);
    }
  }
  *param_1 = param_2;
  return;
}


