
/* ==== FUN_10003aff @ 10003aff ==== 
 * signature: undefined __cdecl FUN_10003aff(int param_1, int param_2, int param_3)
 * body: 10003aff-10003bda
 */

void __cdecl FUN_10003aff(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  if (param_2 == 0) {
    local_8 = 0x17;
  }
  else {
    local_8 = (int)*(short *)(&DAT_10020ad4 + param_3 * 0x2c);
  }
  iVar4 = 0;
  sVar1 = *(short *)(&DAT_10020a74 + param_3 * 0x2c);
  if (0 < sVar1) {
    do {
      iVar3 = ((DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + iVar4) * 4;
      iVar2 = *(int *)(&DAT_10011ac8 + iVar3);
      iVar3 = *(int *)(&DAT_10011acc + iVar3);
      if (iVar4 < local_8) {
LAB_10003b81:
        if (param_1 == 0) {
          FUN_10003545(iVar2,iVar3);
        }
        else {
          FUN_100037e5(iVar2,iVar3);
        }
LAB_10003b98:
        if (((param_2 != 0) && (local_8 <= iVar4)) && ((&DAT_100209bc)[iVar4] != 7)) {
          FUN_1000384f(iVar2,iVar3,(int)(short)(&DAT_100209bc)[iVar4],
                       (int)*(short *)(&DAT_10020ad0 + param_3 * 0x2c));
        }
      }
      else if (param_2 != 0) {
        if ((&DAT_100209bc)[iVar4] == 7) goto LAB_10003b81;
        goto LAB_10003b98;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < sVar1);
  }
  return;
}


