
/* ==== FUN_15e8_eaac @ 15e8:eaac ==== 
 * signature: undefined __cdecl16far FUN_15e8_eaac(void)
 * body: 15e8:eaac-15e8:eb52
 */

void __cdecl16far FUN_15e8_eaac(void)

{
  int *piVar1;
  long *plVar2;
  int unaff_SS;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 local_18;
  long local_14;
  int local_10 [2];
  undefined2 local_c;
  int local_8;
  int local_6;
  int local_4;
  
  local_18 = 4;
  local_14 = 0;
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  local_8 = ((int *)piVar1)[1];
  plVar2 = (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1));
  if (*plVar2 == 1) {
    uVar3 = FUN_1068_03d0(plVar2[1]);
    local_6 = (int)uVar3 + -1;
    local_4 = (int)((ulong)uVar3 >> 0x10) - (uint)((int)uVar3 == 0);
    pbVar4 = (byte *)FUN_1010_03d6(local_10,unaff_SS,(undefined2 *)plVar2[1]);
    local_c = (undefined2)((ulong)pbVar4 >> 0x10);
    local_14 = FUN_1220_017e((byte *)CONCAT22(local_c,(byte *)pbVar4 + local_6),pbVar4);
    FUN_1010_0404();
  }
  FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_18));
  return;
}


