
/* ==== FUN_100039a5 @ 100039a5 ==== 
 * signature: undefined __cdecl FUN_100039a5(int param_1, int param_2, int param_3)
 * body: 100039a5-10003afe
 */

void __cdecl FUN_100039a5(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_8;
  
  local_10 = 0;
  iVar5 = param_3 * 0x2c;
  sVar1 = *(short *)(&DAT_10020a74 + iVar5);
  iVar6 = 0;
  do {
    if (param_2 == 0) {
      local_8 = 0xd;
    }
    else {
      local_8 = (int)*(short *)(&DAT_10020ad4 + iVar5);
      if ((0 < local_8) &&
         (iVar4 = ((DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + local_8) * 4,
         (int)*(short *)(&DAT_10020ad2 + iVar5) <=
         (*(int *)(&DAT_10011b24 + iVar4) - *(int *)(&DAT_10011b20 + iVar4)) * local_10 +
         *(int *)(&DAT_10011b20 + iVar4) * 3)) {
        local_8 = local_8 + -1;
      }
    }
    iVar4 = 0;
    if (0 < sVar1) {
      do {
        iVar2 = (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + iVar4;
        iVar3 = *(int *)(&DAT_10011b28 + iVar2 * 4) - *(int *)(&DAT_10011b24 + iVar2 * 4);
        iVar2 = *(int *)(&DAT_10011b24 + iVar2 * 4) * 3 + iVar3 * local_10;
        iVar3 = iVar2 + iVar3;
        if (iVar4 < local_8) {
LAB_10003a8e:
          if (param_1 == 0) {
            FUN_10003545(iVar2,iVar3);
          }
          else {
            FUN_100037e5(iVar2,iVar3);
          }
LAB_10003aa9:
          if (((param_2 != 0) && (local_8 <= iVar4)) && ((&DAT_100209ea)[iVar6 + iVar4] != 7)) {
            FUN_1000384f(iVar2,iVar3,(int)(short)(&DAT_100209ea)[iVar6 + iVar4],
                         (int)*(short *)(&DAT_10020ad0 + iVar5));
          }
        }
        else if (param_2 != 0) {
          if ((&DAT_100209ea)[iVar6 + iVar4] == 7) goto LAB_10003a8e;
          goto LAB_10003aa9;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < sVar1);
    }
    iVar6 = iVar6 + 0xd;
    local_10 = local_10 + 1;
    if (0x26 < iVar6) {
      return;
    }
  } while( true );
}


