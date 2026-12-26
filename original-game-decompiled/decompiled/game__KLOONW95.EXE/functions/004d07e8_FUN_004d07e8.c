
/* ==== FUN_004d07e8 @ 004d07e8 ==== 
 * signature: undefined __stdcall FUN_004d07e8(short param_1)
 * body: 004d07e8-004d0a55
 */

void FUN_004d07e8(short param_1)

{
  char *pcVar1;
  LPCSTR lpString1;
  uint uVar2;
  int iVar3;
  short sVar4;
  
  if (DAT_005280d0 == -1) {
    uVar2 = FUN_00466cdf(param_1,0,2);
  }
  else {
    uVar2 = DAT_005280d8 - DAT_005280d4;
  }
  DAT_0052ab78 = FUN_004a851e(2,uVar2 + 1);
  if (DAT_0052ab78 == (HGLOBAL)0x0) {
    FUN_004d05bf();
  }
  else {
    DAT_0053550c = GlobalLock(DAT_0052ab78);
    DAT_00536738 = DAT_0053550c;
    FUN_00466cdf(param_1,DAT_005280d4,0);
    FUN_00466b87(param_1,DAT_00536738,uVar2);
    DAT_00535508 = DAT_00536738 + uVar2;
    *DAT_00535508 = '\0';
    if (DAT_0053550c < DAT_00535508) {
      do {
        *(char **)(DAT_0052ab74 * 0xc + 2 + DAT_0052ab70) = DAT_0053550c;
        iVar3 = FUN_004d0717('(');
        if (iVar3 == 0) {
          return;
        }
        *DAT_0053550c = '\0';
        DAT_0053550c = DAT_0053550c + 1;
        pcVar1 = DAT_0053550c;
        if (*DAT_0053550c == ')') {
          *(undefined2 *)(DAT_0052ab74 * 0xc + DAT_0052ab70) = 0xffff;
          DAT_0053550c = DAT_0053550c + 1;
        }
        else {
          iVar3 = FUN_004d0717(')');
          if (iVar3 == 0) {
            return;
          }
          *DAT_0053550c = '\0';
          DAT_0053550c = DAT_0053550c + 1;
          sVar4 = FUN_004e551e(pcVar1);
          *(short *)(DAT_0052ab74 * 0xc + DAT_0052ab70) = sVar4;
          if (0x7f < sVar4) {
            iVar3 = sVar4 + 1;
            if (sVar4 + 1 <= (int)DAT_0052ac14) {
              iVar3 = (int)DAT_0052ac14;
            }
            DAT_0052ac14 = (short)iVar3;
          }
        }
        iVar3 = FUN_004d0717(':');
        if (iVar3 == 0) {
          return;
        }
        DAT_0053550c = DAT_0053550c + 1;
        *(char **)(DAT_0052ab74 * 0xc + 6 + DAT_0052ab70) = DAT_0053550c;
        iVar3 = FUN_004d0717('(');
        if (iVar3 == 0) {
          return;
        }
        *DAT_0053550c = '\0';
        DAT_0053550c = DAT_0053550c + 1;
        lpString1 = DAT_0053550c;
        iVar3 = FUN_004d0717(')');
        if (iVar3 == 0) {
          return;
        }
        sVar4 = 0;
        *DAT_0053550c = '\0';
        DAT_0053550c = DAT_0053550c + 1;
        *(undefined1 *)(DAT_0052ab74 * 0xc + 0xb + DAT_0052ab70) = 0x30;
        do {
          iVar3 = lstrcmpiA(lpString1,(&PTR_s_DontCare_0052ac20)[sVar4]);
          if (iVar3 == 0) {
            *(char *)(DAT_0052ab74 * 0xc + 0xb + DAT_0052ab70) = (char)sVar4 << 4;
            break;
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < 6);
        DAT_0052ab74 = DAT_0052ab74 + 1;
        do {
          if (*DAT_0053550c < ' ') break;
          DAT_0053550c = DAT_0053550c + 1;
        } while (DAT_0053550c < DAT_00535508);
        do {
          if (' ' < *DAT_0053550c) break;
          DAT_0053550c = DAT_0053550c + 1;
        } while (DAT_0053550c < DAT_00535508);
      } while (DAT_0053550c < DAT_00535508);
    }
  }
  return;
}


