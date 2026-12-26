
/* ==== FUN_0046a4dd @ 0046a4dd ==== 
 * signature: char * __stdcall FUN_0046a4dd(char * param_1, short * param_2)
 * body: 0046a4dd-0046a55f
 */

char * FUN_0046a4dd(char *param_1,short *param_2)

{
  char cVar1;
  short sVar2;
  
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
      return (char *)((*param_1 == '\0') - 1 & (uint)param_1);
    }
    cVar1 = *param_1;
    if (cVar1 == '\'') {
      param_1 = param_1 + 1;
      if (*param_1 != '\0') {
        do {
          if (*param_1 == '\'') break;
          param_1 = param_1 + 1;
        } while (*param_1 != '\0');
        if (*param_1 != '\0') goto LAB_0046a526;
      }
      param_1 = param_1 + -1;
    }
    else if ((((cVar1 == 'D') || (cVar1 == 'M')) || (cVar1 == 'Y')) ||
            (((cVar1 == 'd' || (cVar1 == 'm')) || (cVar1 == 'y')))) {
      sVar2 = 1;
      cVar1 = param_1[1];
      while (cVar1 == *param_1) {
        sVar2 = sVar2 + 1;
        cVar1 = param_1[sVar2];
      }
      if (param_2 == (short *)0x0) {
        return param_1;
      }
      *param_2 = sVar2;
      return param_1;
    }
LAB_0046a526:
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  } while( true );
}


