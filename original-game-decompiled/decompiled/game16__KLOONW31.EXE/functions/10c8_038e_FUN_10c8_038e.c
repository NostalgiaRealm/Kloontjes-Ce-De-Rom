
/* ==== FUN_10c8_038e @ 10c8:038e ==== 
 * signature: undefined __stdcall16far FUN_10c8_038e(int param_1, int param_2, undefined2 param_3, undefined1 * param_4, undefined4 param_5)
 * body: 10c8:038e-10c8:05d1
 */

void __stdcall16far
FUN_10c8_038e(int param_1,int param_2,undefined2 param_3,undefined1 *param_4,undefined4 param_5)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  undefined2 uVar13;
  uint local_4;
  
  cVar1 = *(char *)((int)*(undefined4 *)*DAT_1628_2a10 + 2);
  uVar10 = param_1 - 1;
  FUN_10c8_02c4(0x1c,0,(undefined1 *)CONCAT22(param_4._2_2_,(undefined1 *)param_4 + uVar10 * 0x1c));
  iVar9 = uVar10 * 8 + param_2;
  bVar5 = (byte)((*(byte *)(iVar9 + 0xb) - 0xfb & -(uint)(*(byte *)(iVar9 + 0xb) + 4 < 0xff)) + 0xff
                >> 3);
  bVar2 = (byte)((*(byte *)(iVar9 + 0xd) - 0xfb & -(uint)(*(byte *)(iVar9 + 0xd) + 4 < 0xff)) + 0xff
                >> 3) & 0x1f;
  bVar3 = (byte)((*(byte *)(iVar9 + 0xf) - 0xfb & -(uint)(*(byte *)(iVar9 + 0xf) + 4 < 0xff)) + 0xff
                >> 3) & 0x1f;
  iVar9 = (int)param_5;
  uVar13 = (undefined2)((ulong)param_5 >> 0x10);
  bVar4 = FUN_10c8_02f0((char)uVar10,bVar3,bVar2,bVar5 & 0x1f,iVar9,uVar13);
  if ((int)CONCAT31(extraout_var,bVar4) != 0) {
    FUN_10c8_0338((char)uVar10,bVar3,bVar2,bVar5 & 0x1f,(undefined1 *)param_4 + uVar10 * 0x1c,
                  param_4._2_2_);
  }
  pcVar6 = (char *)(param_2 + 8);
  FUN_10c8_02c4(0x1c,0,param_4);
  bVar5 = (byte)((*(byte *)(param_2 + 0xb) - 0xfb & -(uint)(*(byte *)(param_2 + 0xb) + 4 < 0xff)) +
                 0xff >> 3);
  bVar2 = (byte)((*(byte *)(param_2 + 0xd) - 0xfb & -(uint)(*(byte *)(param_2 + 0xd) + 4 < 0xff)) +
                 0xff >> 3) & 0x1f;
  bVar3 = (byte)((*(byte *)(param_2 + 0xf) - 0xfb & -(uint)(*(byte *)(param_2 + 0xf) + 4 < 0xff)) +
                 0xff >> 3) & 0x1f;
  bVar4 = FUN_10c8_02f0('\0',bVar3,bVar2,bVar5 & 0x1f,iVar9,uVar13);
  if ((int)CONCAT31(extraout_var_00,bVar4) != 0) {
    FUN_10c8_0338(0,bVar3,bVar2,bVar5 & 0x1f,(undefined1 *)param_4,param_4._2_2_);
  }
  puVar11 = (undefined1 *)param_4 + 0x1c;
  local_4 = 1;
  if (1 < uVar10) {
    do {
      if (((pcVar6[9] & 0x40U) == 0) || (pcVar6[8] != cVar1)) {
        uVar7 = ((byte)pcVar6[0xb] - 0xfb & -(uint)((byte)pcVar6[0xb] + 4 < 0xff)) + 0xff >> 3;
        uVar8 = ((byte)pcVar6[0xd] - 0xfb & -(uint)((byte)pcVar6[0xd] + 4 < 0xff)) + 0xff >> 3;
        bVar5 = (byte)(((byte)pcVar6[0xf] - 0xfb & -(uint)((byte)pcVar6[0xf] + 4 < 0xff)) + 0xff >>
                      3);
        FUN_10c8_02c4(0x1c,0,(undefined1 *)CONCAT22(param_4._2_2_,puVar11));
        uVar12 = CONCAT22(uVar7,uVar8) & 0x1f001f;
        bVar4 = FUN_10c8_02f0((char)local_4,bVar5 & 0x1f,(byte)uVar12,(byte)(uVar12 >> 0x10),iVar9,
                              uVar13);
        if ((int)CONCAT31(extraout_var_01,bVar4) != 0) {
          FUN_10c8_0338((char)local_4,bVar5 & 0x1f,(byte)uVar8 & 0x1f,(byte)uVar7 & 0x1f,puVar11,
                        param_4._2_2_);
          puVar11 = puVar11 + 0x1c;
        }
      }
      local_4 = local_4 + 1;
      pcVar6 = pcVar6 + 8;
    } while (local_4 < uVar10);
  }
  return;
}


