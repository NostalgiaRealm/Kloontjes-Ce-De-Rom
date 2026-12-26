
/* ==== FUN_1348_03de @ 1348:03de ==== 
 * signature: undefined2 * __stdcall16far FUN_1348_03de(uint param_1)
 * body: 1348:03de-1348:045a
 */

undefined2 * __stdcall16far FUN_1348_03de(uint param_1)

{
  bool bVar1;
  char *pcVar2;
  uint *local_4;
  
  bVar1 = true;
  pcVar2 = (char *)0x0;
  local_4 = (uint *)0x0;
  if (((DAT_1628_2aec == 0) && (DAT_1628_2aee == 0)) && (param_1 < 9)) {
    bVar1 = false;
  }
  else {
    if (param_1 == 1) {
      pcVar2 = (char *)s_Memory_1628_0d06 + 1;
    }
    else if (param_1 == 2) {
      pcVar2 = (char *)&DAT_1628_1c14;
    }
    else if (param_1 == 4) {
      pcVar2 = (char *)0x325f;
    }
    else {
      if (param_1 != 8) goto LAB_1348_043b;
      pcVar2 = (char *)0x46dc;
    }
    local_4 = (uint *)&UINT_1628_15a8;
  }
LAB_1348_043b:
  if ((local_4 == (uint *)0x0 && pcVar2 == (char *)0x0) && (bVar1)) {
    FUN_1370_0a4e();
  }
  return (undefined2 *)CONCAT22(local_4,pcVar2);
}


