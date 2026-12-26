
/* ==== FUN_1608_52e4 @ 1608:52e4 ==== 
 * signature: undefined __stdcall16far FUN_1608_52e4(undefined4 param_1, byte * param_2, undefined2 param_3)
 * body: 1608:52e4-1608:5346;1608:5348-1608:5398
 */

void __stdcall16far FUN_1608_52e4(undefined4 param_1,byte *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)param_1;
  uVar6 = (uint)((ulong)param_1 >> 0x10);
  uVar1 = FUN_1608_52c0('\x03',uVar5,uVar6);
  uVar2 = FUN_1608_52c0('\x02',uVar5,uVar6);
  uVar3 = FUN_1608_52c0('\x01',uVar5,uVar6);
  uVar4 = FUN_1608_52c0('\0',uVar5,uVar6);
  if ((byte)uVar1 == 0x30) {
    *param_2 = 3;
    param_2[1] = (byte)uVar2;
    param_2[2] = 0x2e;
    param_2[3] = (byte)uVar3;
  }
  else {
    *param_2 = 4;
    param_2[1] = (byte)uVar1;
    param_2[2] = (byte)uVar2;
    param_2[3] = 0x2e;
    param_2[4] = (byte)uVar3;
  }
  if ((byte)uVar4 != 0x30) {
    *param_2 = *param_2 + 1;
    param_2[*param_2] = 0x2e;
    *param_2 = *param_2 + 1;
    param_2[*param_2] = (byte)uVar4;
  }
  return;
}


