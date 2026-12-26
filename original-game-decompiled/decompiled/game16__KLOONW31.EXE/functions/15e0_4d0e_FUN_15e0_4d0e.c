
/* ==== FUN_15e0_4d0e @ 15e0:4d0e ==== 
 * signature: uint __stdcall16far FUN_15e0_4d0e(byte * param_1)
 * body: 15e0:4d0e-15e0:4d30;15e0:4d32-15e0:4d5a;15e0:4d5c-15e0:4d8f
 */

uint __stdcall16far FUN_15e0_4d0e(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  int local_6;
  
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  local_6 = uVar1 - 3;
  if (local_6 < 0) {
    local_6 = 0;
  }
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  while( true ) {
    if ((int)uVar1 < local_6) {
      return 0;
    }
    if (((byte *)param_1)[uVar1] == 0x2e) break;
    uVar1 = uVar1 - 1;
  }
  return uVar1;
}


