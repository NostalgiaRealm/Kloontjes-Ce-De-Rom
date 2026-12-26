
/* ==== FUN_1530_02de @ 1530:02de ==== 
 * signature: undefined __stdcall16far FUN_1530_02de(long param_1)
 * body: 1530:02de-1530:034c;1530:034e-1530:035e
 */

void __stdcall16far FUN_1530_02de(long param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined2 in_DX;
  undefined4 local_a;
  
  iVar2 = FUN_15f8_b31a();
  *(undefined1 *)(iVar2 + 6) = 0xf6;
  *(undefined2 *)(iVar2 + 4) = (undefined2)param_1;
  local_a = (undefined4 *)CONCAT22(DAT_1628_1dcc,(undefined4 *)0x4660);
  if ((*(char *)((int)*(undefined4 *)0x4660 + 0x5f2b) == '\0') &&
     ((*(byte *)((int)*local_a + 0x5f21) & 1) != 0)) {
    *(undefined1 *)((int)*local_a + 0xfc6) = *(undefined1 *)(iVar2 + 6);
  }
  if (param_1 == 0) {
    pbVar1 = (byte *)((int)*local_a + 0x2ef8);
    *pbVar1 = *pbVar1 & 0xfd;
    return;
  }
  pbVar1 = (byte *)((int)*local_a + 0x2ef8);
  *pbVar1 = *pbVar1 | 2;
  return;
}


