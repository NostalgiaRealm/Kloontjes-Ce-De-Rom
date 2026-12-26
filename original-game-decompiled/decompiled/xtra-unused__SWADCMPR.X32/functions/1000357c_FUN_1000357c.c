
/* ==== FUN_1000357c @ 1000357c ==== 
 * signature: undefined __cdecl FUN_1000357c(int param_1, int param_2, int param_3)
 * body: 1000357c-100037e4
 */

void __cdecl FUN_1000357c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_14;
  int local_8;
  
  if (param_2 == 0) {
    local_8 = 0x17;
  }
  else {
    local_8 = 0x16;
    piVar2 = (int *)(&DAT_10011b20 + (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x94);
    do {
      if (*piVar2 < (int)*(short *)(&DAT_10020ad2 + param_3 * 0x2c)) break;
      piVar2 = piVar2 + -1;
      local_8 = local_8 + -1;
    } while (0 < local_8);
    local_8 = local_8 + 1;
  }
  iVar5 = 0;
  if ((-(uint)(DAT_10020b2e == 1) & 2) != 0xfffffffa) {
    do {
      iVar3 = (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + iVar5;
      iVar4 = *(int *)(&DAT_10011ac8 + iVar3 * 4);
      iVar3 = (*(int *)(&DAT_10011acc + iVar3 * 4) - iVar4) + iVar4;
      if (iVar5 < local_8) {
LAB_10003641:
        if (param_1 == 0) {
          FUN_10003545(iVar4,iVar3);
        }
        else {
          FUN_100037e5(iVar4,iVar3);
        }
LAB_1000365a:
        if (((param_2 != 0) && (local_8 <= iVar5)) && ((&DAT_100209bc)[iVar5] != 7)) {
          FUN_1000384f(iVar4,iVar3,(int)(short)(&DAT_100209bc)[iVar5],
                       (int)*(short *)(&DAT_10020ad0 + param_3 * 0x2c));
        }
      }
      else if (param_2 != 0) {
        if ((&DAT_100209bc)[iVar5] == 7) goto LAB_10003641;
        goto LAB_1000365a;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)((-(uint)(DAT_10020b2e == 1) & 2) + 6));
  }
  local_14 = 0;
  iVar5 = 0;
  do {
    if (param_2 == 0) {
      local_8 = 0xd;
    }
    else {
      local_8 = 0xc;
      piVar2 = (int *)(&DAT_10011b54 + (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x94);
      do {
        if ((piVar2[1] - *piVar2) * local_14 + *piVar2 * 3 <
            (int)*(short *)(&DAT_10020ad2 + param_3 * 0x2c)) break;
        piVar2 = piVar2 + -1;
        local_8 = local_8 + -1;
      } while (2 < local_8);
      local_8 = local_8 + 1;
    }
    iVar4 = 3;
    do {
      iVar3 = ((DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + iVar4) * 4;
      iVar1 = *(int *)(&DAT_10011b28 + iVar3) - *(int *)(&DAT_10011b24 + iVar3);
      iVar3 = *(int *)(&DAT_10011b24 + iVar3) * 3 + iVar1 * local_14;
      iVar1 = iVar1 + iVar3;
      if (iVar4 < local_8) {
LAB_10003770:
        if (param_1 == 0) {
          FUN_10003545(iVar3,iVar1);
        }
        else {
          FUN_100037e5(iVar3,iVar1);
        }
LAB_1000378b:
        if (((param_2 != 0) && (local_8 <= iVar4)) && ((&DAT_100209ea)[iVar5 + iVar4] != 7)) {
          FUN_1000384f(iVar3,iVar1,(int)(short)(&DAT_100209ea)[iVar5 + iVar4],
                       (int)*(short *)(&DAT_10020ad0 + param_3 * 0x2c));
        }
      }
      else if (param_2 != 0) {
        if ((&DAT_100209ea)[iVar5 + iVar4] == 7) goto LAB_10003770;
        goto LAB_1000378b;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0xd);
    iVar5 = iVar5 + 0xd;
    local_14 = local_14 + 1;
    if (0x26 < iVar5) {
      return;
    }
  } while( true );
}


