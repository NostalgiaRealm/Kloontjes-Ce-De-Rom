
/* ==== FUN_1001d020 @ 1001d020 ==== 
 * signature: longlong __stdcall FUN_1001d020(int param_1, short * param_2, undefined4 * param_3, undefined1 * param_4, undefined4 param_5, int * param_6)
 * body: 1001d020-1001d194
 */

longlong FUN_1001d020(int param_1,short *param_2,undefined4 *param_3,undefined1 *param_4,
                     undefined4 param_5,int *param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint extraout_EDX;
  int iVar5;
  longlong lVar6;
  
  if (*param_2 == 0) {
    iVar5 = 0;
    *param_3 = 3;
    if (0 < param_1) {
      psVar4 = param_2 + 6;
      do {
        param_2 = psVar4 + 1;
        iVar5 = iVar5 + 1;
        param_1 = param_1 - *psVar4;
        psVar4 = param_2;
      } while (0 < param_1);
    }
    uVar1 = (undefined1)iVar5;
    switch(param_5) {
    case 0:
      lVar6 = __ftol();
      param_2 = (short *)((ulonglong)lVar6 >> 0x20);
      iVar2 = (int)lVar6;
      if (iVar5 == 1) {
        iVar2 = 1;
      }
      if (0x10 < iVar2) {
        iVar2 = 0x10;
      }
      iVar5 = iVar5 - iVar2;
      *param_4 = (char)iVar2;
      iVar2 = iVar5 + 1 >> 1;
      if (iVar5 == 1) {
        iVar2 = 1;
      }
      if (8 < iVar2) {
        iVar2 = 8;
      }
      param_4[1] = (char)iVar2;
      param_4[2] = (char)iVar5 - (char)iVar2;
      break;
    case 1:
      iVar2 = 1;
      *param_6 = 0;
      do {
        if (iVar5 - iVar2 < 1) break;
        iVar3 = 1;
        do {
          param_2 = (short *)((iVar5 - iVar2) - iVar3);
          if ((int)param_2 < 1) break;
          *param_4 = (char)iVar2;
          param_4[1] = (char)iVar3;
          param_4[2] = (char)param_2;
          param_4 = param_4 + 3;
          iVar3 = iVar3 + 1;
          *param_6 = *param_6 + 1;
        } while (iVar3 < 9);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x11);
      if (*param_6 == 0) {
        if (0 < iVar5) {
          uVar1 = 1;
        }
        *param_4 = uVar1;
        iVar5 = iVar5 + -1;
        if (iVar5 < 1) {
          iVar5 = 0;
        }
        param_4[1] = (char)iVar5;
        param_4[2] = 0;
        *param_6 = *param_6 + 1;
      }
      goto LAB_1001d186;
    case 2:
    case 3:
      *param_4 = uVar1;
      param_4[1] = 0;
      goto LAB_1001d178;
    default:
      thunk_FUN_1001e8c0(1,0x4001);
      return (ulonglong)extraout_EDX << 0x20;
    }
  }
  else {
    *param_3 = 2;
    if ((*param_2 == 2) && (param_2[1] == 0)) {
      *param_4 = 9;
    }
    else {
      *param_4 = 8;
    }
    param_4[1] = 0x40;
LAB_1001d178:
    param_4[2] = 0;
  }
  *param_6 = 1;
LAB_1001d186:
  return CONCAT44(param_2,1);
}


