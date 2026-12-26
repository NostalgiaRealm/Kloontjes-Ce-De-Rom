
/* ==== FUN_00492342 @ 00492342 ==== 
 * signature: uint __stdcall FUN_00492342(uint * param_1, byte * param_2, char param_3)
 * body: 00492342-004923b0
 */

uint FUN_00492342(uint *param_1,byte *param_2,char param_3)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte local_10c [264];
  
  bVar1 = FUN_00492971(param_1,local_10c);
  puVar2 = FUN_00491be6(param_1);
  uVar3 = FUN_00491a2c(param_1,param_2,param_3);
  if ((short)uVar3 == 0) {
    if (bVar1) {
      FUN_00492920(param_1,local_10c);
    }
    if (puVar2 != (uint *)0x0) {
      FUN_00491c44(param_1,puVar2);
    }
  }
  uVar4 = FUN_00502f5f(puVar2);
  return CONCAT22((short)((uint)uVar4 >> 0x10),(short)uVar3);
}


