
/* ==== FUN_15a0_0c66 @ 15a0:0c66 ==== 
 * signature: uint __stdcall16near FUN_15a0_0c66(uint param_1, uint param_2)
 * body: 15a0:0c66-15a0:0c92;15a0:0c94-15a0:0cc7
 */

uint FUN_15a0_0c66(uint param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == 0x18) {
    param_2 = (param_2 + 1) * 3;
  }
  else if (param_1 < 0x19) {
    cVar1 = (char)param_1;
    if (cVar1 == '\x01') {
      iVar2 = (int)(param_2 + 7) >> 3;
    }
    else if (cVar1 == '\x04') {
      iVar2 = (int)(param_2 + 1) >> 1;
    }
    else {
      if (cVar1 == '\b') {
        param_2 = param_2 + 3;
        goto LAB_15a0_0cc0;
      }
      if (cVar1 != '\x10') goto LAB_15a0_0cc0;
      iVar2 = param_2 * 2;
    }
    param_2 = iVar2 + 3;
  }
LAB_15a0_0cc0:
  return param_2 & 0xfffc;
}


