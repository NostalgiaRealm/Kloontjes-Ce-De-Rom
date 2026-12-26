
/* ==== FUN_0047fd2f @ 0047fd2f ==== 
 * signature: undefined4 __stdcall FUN_0047fd2f(short param_1, ushort param_2)
 * body: 0047fd2f-0047fd93
 */

uint FUN_0047fd2f(short param_1,ushort param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  puVar1 = FUN_004722e5(*(uint **)(*DAT_005349a2 + 0x16 + param_1 * 0x16),param_2,'\0',(ushort *)0x0
                       );
  uVar3 = 0;
  if (puVar1 != (ushort *)0x0) {
    uVar3 = **(uint **)(*DAT_005349a2 + 0x1a + param_1 * 0x16);
    if (*(code **)(uVar3 + 0x14 + (short)puVar1[2] * 0xe) == FUN_0047f9fc) {
      DAT_00534a2e = puVar1[2];
      FUN_00482bfe(param_1);
      uVar2 = FUN_0047f9fc();
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


