
/* ==== FUN_0046a5e6 @ 0046a5e6 ==== 
 * signature: undefined __stdcall FUN_0046a5e6(uint param_1, char param_2, undefined1 * param_3)
 * body: 0046a5e6-0046a722
 */

void FUN_0046a5e6(uint param_1,char param_2,undefined1 *param_3)

{
  char cVar1;
  LPCSTR lpString2;
  char *pcVar2;
  char local_54 [3];
  CHAR local_51 [61];
  short local_14 [8];
  
  FUN_004e8636(param_1,local_14);
  lpString2 = &DAT_00536c26;
  if (param_2 != '\0') {
    lpString2 = &DAT_00536c36;
  }
  lstrcpyA(local_54,lpString2);
  if (param_2 == '\x02') {
    pcVar2 = local_54;
    while (local_54[0] != '\0') {
      cVar1 = *pcVar2;
      if (((((cVar1 == 'm') || (cVar1 == 'M')) || (cVar1 == 'd')) || (cVar1 == 'D')) &&
         (((pcVar2[1] == cVar1 && (pcVar2[2] == cVar1)) && (pcVar2[3] == cVar1)))) {
        lstrcpyA(pcVar2 + 3,pcVar2 + 4);
      }
      pcVar2 = pcVar2 + 1;
      local_54[0] = *pcVar2;
    }
  }
  if (DAT_005289bc == (int *)0x0) {
LAB_0046a6bb:
    if (DAT_005289bc == (int *)0x0) goto LAB_0046a70b;
    if ((*(byte *)(*DAT_005289bc + 0x130) & 4) != 0) {
      FUN_0046a560(local_54,'M',1,4);
    }
  }
  else {
    if ((*(byte *)(*DAT_005289bc + 0x130) & 1) != 0) {
      FUN_0046a560(local_54,'D',1,2);
      FUN_0046a560(local_54,'D',3,4);
    }
    if (DAT_005289bc != (int *)0x0) {
      if ((*(byte *)(*DAT_005289bc + 0x130) & 2) != 0) {
        FUN_0046a560(local_54,'D',3,4);
      }
      goto LAB_0046a6bb;
    }
  }
  if ((DAT_005289bc != (int *)0x0) && ((*(byte *)(*DAT_005289bc + 0x130) & 8) != 0)) {
    FUN_0046a560(local_54,'Y',1,4);
  }
LAB_0046a70b:
  FUN_0046a4ab(local_14,local_54,param_3);
  return;
}


