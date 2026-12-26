
/* ==== FUN_1060_09cc @ 1060:09cc ==== 
 * signature: undefined __stdcall16far FUN_1060_09cc(undefined4 * param_1)
 * body: 1060:09cc-1060:0abe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1060_09cc(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  byte *pbVar4;
  int local_c;
  long local_a;
  
  if (DAT_1620_bd42 == 0) {
    local_a = _DAT_1620_bcba;
    if (0 < DAT_1620_bcc2) {
      local_c = DAT_1620_bcc2;
      do {
        piVar2 = (int *)*(undefined4 *)0xbcb2;
        iVar1 = ((int *)piVar2)[1];
        local_a = local_a + -8;
        pbVar4 = (byte *)(*piVar2 + (int)local_a);
        if ((1 << (*pbVar4 & 0x1f) & 0x262U) != 0) {
          FUN_1058_078a(*(long *)pbVar4,*(long **)(pbVar4 + 4));
        }
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    uVar3 = DAT_1628_1da4;
    *(long *)0xbcba = local_a;
    if ((*(uint *)0xbcc4 & 0x8000) != 0) {
      if (param_1 != (undefined4 *)0x0) {
        *(undefined4 *)0xbcbe = *param_1;
        *(undefined4 *)0xbcc2 = ((undefined4 *)param_1)[1];
        return;
      }
      *(undefined4 *)0xbcbe = 2;
      *(undefined4 *)0xbcc2 = 0;
      return;
    }
    if (param_1 != (undefined4 *)0x0) {
      FUN_1058_078a(*(long *)0xbd76,(long *)*(undefined4 *)0xbd7a);
      DAT_1620_bd76 = *param_1;
      DAT_1620_bd7a = ((undefined4 *)param_1)[1];
    }
    FUN_1058_0000();
  }
  return;
}


