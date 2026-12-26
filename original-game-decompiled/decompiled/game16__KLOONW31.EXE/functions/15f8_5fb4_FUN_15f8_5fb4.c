
/* ==== FUN_15f8_5fb4 @ 15f8:5fb4 ==== 
 * signature: undefined __stdcall16far FUN_15f8_5fb4(byte * param_1, byte * param_2, byte * param_3)
 * body: 15f8:5fb4-15f8:601e;15f8:6020-15f8:60a1
 */

void __stdcall16far FUN_15f8_5fb4(byte *param_1,byte *param_2,byte *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  undefined2 *puVar4;
  undefined2 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 local_16;
  
  cVar2 = FUN_12d8_1ab8();
  uVar5 = DAT_1628_1dbe;
  if (cVar2 != '\0') {
    local_16 = (undefined4 *)CONCAT22(DAT_1628_1dbe,(undefined4 *)0xbdae);
    if (*(long *)0xbdae == 0) {
      uVar3 = FUN_15f0_23be();
      *(undefined2 *)local_16 = uVar3;
      *(undefined2 *)0xbdb0 = in_DX;
    }
    puVar6 = FUN_10a0_18f8(param_3);
    if ((int)((ulong)puVar6 >> 0x10) != 0 || (uint *)puVar6 != (uint *)0x0) {
      puVar7 = FUN_1068_05e8(1,0x10);
      puVar9 = puVar6;
      if ((puVar7 == (uint *)0x0) ||
         (puVar8 = FUN_1280_0000(puVar7,param_2,(byte *)param_3,(int)((ulong)param_3 >> 0x10)),
         puVar9 = puVar7, (int)((ulong)puVar8 >> 0x10) == 0 && (uint *)puVar8 == (uint *)0x0)) {
        FUN_1058_0774((long *)puVar9);
        return;
      }
      puVar1 = *(undefined2 **)puVar7;
      uVar5 = (undefined2)((ulong)puVar1 >> 0x10);
      puVar4 = (undefined2 *)puVar1;
      *puVar1 = 0xb9b0;
      puVar4[1] = (uint *)&UINT_1628_1620;
      *(undefined4 *)(puVar4 + 2) = 1;
      *(uint **)(puVar4 + 4) = puVar8;
      *(uint **)(puVar4 + 6) = puVar6;
      uVar5 = (undefined2)((ulong)param_1 >> 0x10);
      param_1[0] = 6;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      *(uint **)((byte *)param_1 + 4) = puVar7;
      FUN_15f0_2522((byte *)param_1,uVar5,(undefined4 *)*local_16);
    }
  }
  return;
}


