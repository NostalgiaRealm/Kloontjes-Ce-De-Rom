
/* ==== FUN_15a8_07a9 @ 15a8:07a9 ==== 
 * signature: undefined __stdcall16far FUN_15a8_07a9(byte param_1, int param_2, undefined2 param_3, byte * param_4, undefined1 * param_5)
 * body: 15a8:07a9-15a8:0850
 */

void __stdcall16far
FUN_15a8_07a9(byte param_1,int param_2,undefined2 param_3,byte *param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  
  if (DAT_1628_2c22 != 0) {
    bVar4 = param_1 & 7;
    cVar6 = bVar4 + 1;
    uVar9 = (undefined2)((ulong)param_5 >> 0x10);
    puVar8 = (undefined1 *)param_5;
    pbVar7 = (byte *)param_4;
    if (CARRY2((uint)pbVar7,DAT_1628_2c22 + 0xeU >> 3)) {
      iVar2 = (uint)(byte)(*param_4 >> bVar4 | *param_4 << 8 - bVar4) << 8;
      iVar5 = DAT_1628_2c22;
      while( true ) {
        uVar3 = (uint)((ulong)param_4 >> 0x10);
        bVar4 = (byte)((uint)iVar2 >> 8);
        uVar1 = *(undefined1 *)(ulong)(param_2 + (bVar4 & 1));
        *puVar8 = uVar1;
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) break;
        puVar8 = puVar8 + 1;
        iVar2 = CONCAT11(bVar4 << 1 | iVar2 < 0,uVar1);
        cVar6 = cVar6 + -1;
        if (cVar6 == '\0') {
          pbVar7 = (byte *)param_4 + 1;
          uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_4);
          uVar3 = uVar3 * 8 | uVar3 >> 0xd;
          param_4 = (byte *)CONCAT22(uVar3,pbVar7);
          bVar4 = *pbVar7;
          cVar6 = '\b';
          iVar2 = (uint)(byte)(bVar4 << 1 | (int)((uint)bVar4 << 8) < 0) << 8;
        }
      }
    }
    else {
      bVar4 = *param_4 >> bVar4 | *param_4 << 8 - bVar4;
      iVar5 = DAT_1628_2c22;
      while( true ) {
        *puVar8 = *(undefined1 *)(ulong)(param_2 + (bVar4 & 1));
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) break;
        puVar8 = puVar8 + 1;
        bVar4 = bVar4 << 1 | (char)bVar4 < '\0';
        cVar6 = cVar6 + -1;
        if (cVar6 == '\0') {
          pbVar7 = pbVar7 + 1;
          cVar6 = '\b';
          bVar4 = *pbVar7 << 1 | (int)((uint)*pbVar7 << 8) < 0;
        }
      }
    }
  }
  return;
}


