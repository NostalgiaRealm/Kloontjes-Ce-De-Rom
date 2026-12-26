
/* ==== FUN_15f8_6400 @ 15f8:6400 ==== 
 * signature: undefined __stdcall16far FUN_15f8_6400(byte * param_1)
 * body: 15f8:6400-15f8:645c;15f8:645e-15f8:64bd
 */

void __stdcall16far FUN_15f8_6400(byte *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  if (DAT_1628_26aa == (uint *)0x0) {
    DAT_1628_26aa = FUN_1068_05e8(1,0x10);
    if ((int)((ulong)DAT_1628_26aa >> 0x10) == 0 && (uint *)DAT_1628_26aa == (uint *)0x0) {
      return;
    }
    puVar5 = FUN_1280_0000(DAT_1628_26aa,(byte *)0x0,(byte *)0x0,0);
    iVar3 = (int)((ulong)puVar5 >> 0x10);
    if (iVar3 == 0 && (uint *)puVar5 == (uint *)0x0) {
      FUN_1058_0774((long *)DAT_1628_26aa);
      DAT_1628_26aa = (uint *)0x0;
      return;
    }
    puVar1 = (undefined2 *)*DAT_1628_26aa;
    uVar2 = ((uint *)DAT_1628_26aa)[1];
    *puVar1 = 0xb9b0;
    puVar1[1] = (uint *)&UINT_1628_1620;
    *(undefined4 *)(puVar1 + 2) = 1;
    puVar1[4] = (uint *)puVar5;
    puVar1[5] = iVar3;
    *(undefined4 *)(puVar1 + 6) = 0;
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  param_1[0] = 6;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(uint **)((byte *)param_1 + 4) = DAT_1628_26aa;
  FUN_1068_033c((byte *)param_1,uVar4);
  return;
}


