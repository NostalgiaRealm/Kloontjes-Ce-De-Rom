
/* ==== FUN_004204a0 @ 004204a0 ==== 
 * signature: undefined __stdcall FUN_004204a0(int * param_1, short param_2, char param_3)
 * body: 004204a0-00420536
 */

void FUN_004204a0(int *param_1,short param_2,char param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(*param_1 + 8);
  iVar6 = 0;
  FUN_0041fb32();
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      uVar1 = *(undefined4 *)(*param_1 + 0x14 + iVar4);
      iVar3 = FUN_0042046d((short)uVar1,param_2);
      if ((char)iVar3 != '\0') {
        if (param_3 == '\0') {
          cVar2 = FUN_0041fb9f(uVar1);
          if (cVar2 == '\0') break;
        }
        else {
          FUN_0041ffbc(uVar1);
        }
      }
      iVar4 = iVar4 + 4;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  FUN_0041fb92();
  if (-1 < iVar6 + -1) {
    iVar5 = (iVar6 + -1) * 4;
    do {
      uVar1 = *(undefined4 *)(*param_1 + 0x14 + iVar5);
      iVar6 = FUN_0042046d((short)uVar1,param_2);
      if ((char)iVar6 != '\0') {
        FUN_0041fc94(uVar1);
      }
      iVar5 = iVar5 + -4;
    } while (-1 < iVar5);
  }
  return;
}


