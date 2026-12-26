
/* ==== FUN_15c8_aafc @ 15c8:aafc ==== 
 * signature: undefined __stdcall16far FUN_15c8_aafc(int * param_1)
 * body: 15c8:aafc-15c8:ab97
 */

void __stdcall16far FUN_15c8_aafc(int *param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int extraout_DX;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  FUN_1048_05e6(*(undefined4 *)((int *)param_1 + 2));
  if ((*(byte *)((int)*(undefined4 *)param_1 + 0xd) & 8) != 0) {
    if (*(long *)((int)*(undefined4 *)param_1 + 0x18) == 0) {
      if (*(long *)((int)*(undefined4 *)param_1 + 0x2c) != 0) {
        FUN_1068_03a2(1,(long *)((int)*(undefined4 *)param_1 + 0x2c),
                      (int)((ulong)*(undefined4 *)param_1 >> 0x10));
      }
    }
    else {
      puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x18);
      local_4 = extraout_DX;
      iVar3 = FUN_1450_2c3c((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    }
  }
  if (local_4 == 0 && iVar3 == 0) {
    pbVar1 = (byte *)((int)*(undefined4 *)param_1 + 0xd);
    *pbVar1 = *pbVar1 & 0xf7;
  }
  *(undefined4 *)((int)*(undefined4 *)param_1 + 0x14) = 0;
  FUN_1050_1856(param_1);
  return;
}


