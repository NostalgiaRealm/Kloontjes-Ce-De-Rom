
/* ==== FUN_0049306e @ 0049306e ==== 
 * signature: undefined __stdcall FUN_0049306e(uint * param_1, byte param_2, short param_3, char param_4)
 * body: 0049306e-004930da
 */

void FUN_0049306e(uint *param_1,byte param_2,short param_3,char param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0041708d(*param_1);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + 0xe);
    if ((cVar1 == '\x02') || (cVar1 == '\t')) {
      if (param_3 == 5) {
        param_4 = param_4 == '\0';
      }
      FUN_004bdbe4((uint *)(iVar2 + 0x20),(byte)param_3,param_4);
      FUN_00491607(*param_1,8);
    }
    else if (cVar1 == '\n') {
      FUN_00492f9c(param_1,param_2,param_4);
      FUN_004172e1(*param_1,9);
    }
  }
  return;
}


