
/* ==== FUN_15a8_0851 @ 15a8:0851 ==== 
 * signature: undefined __stdcall16far FUN_15a8_0851(byte param_1, undefined4 param_2, byte * param_3, undefined2 * param_4)
 * body: 15a8:0851-15a8:0922
 */

void __stdcall16far FUN_15a8_0851(byte param_1,undefined4 param_2,byte *param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  byte *pbVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  if (DAT_1628_2c22 != 0) {
    bVar3 = param_1 & 7;
    cVar5 = bVar3 + 1;
    uVar8 = (undefined2)((ulong)param_4 >> 0x10);
    puVar7 = (undefined2 *)param_4;
    pbVar6 = (byte *)param_3;
    if (CARRY2((uint)pbVar6,DAT_1628_2c22 + 0xeU >> 3)) {
      bVar3 = *param_3 >> bVar3 | *param_3 << 8 - bVar3;
      iVar4 = DAT_1628_2c22;
      while( true ) {
        uVar2 = (uint)((ulong)param_3 >> 0x10);
        uVar1 = *(undefined4 *)((uint)(bVar3 & 1) * 4 + (int)param_2);
        *puVar7 = (int)uVar1;
        *(char *)(puVar7 + 1) = (char)((ulong)uVar1 >> 0x10);
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) break;
        puVar7 = (undefined2 *)((int)puVar7 + 3);
        bVar3 = bVar3 << 1 | (char)bVar3 < '\0';
        cVar5 = cVar5 + -1;
        if (cVar5 == '\0') {
          pbVar6 = (byte *)param_3 + 1;
          uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((byte *)0xfffe < (byte *)param_3);
          uVar2 = uVar2 * 8 | uVar2 >> 0xd;
          param_3 = (byte *)CONCAT22(uVar2,pbVar6);
          bVar3 = *pbVar6;
          cVar5 = '\b';
          bVar3 = bVar3 << 1 | (char)bVar3 < '\0';
        }
      }
    }
    else {
      bVar3 = *param_3 >> bVar3 | *param_3 << 8 - bVar3;
      iVar4 = DAT_1628_2c22;
      while( true ) {
        uVar1 = *(undefined4 *)((uint)(bVar3 & 1) * 4 + (int)param_2);
        *puVar7 = (int)uVar1;
        *(char *)(puVar7 + 1) = (char)((ulong)uVar1 >> 0x10);
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) break;
        puVar7 = (undefined2 *)((int)puVar7 + 3);
        bVar3 = bVar3 << 1 | (char)bVar3 < '\0';
        cVar5 = cVar5 + -1;
        if (cVar5 == '\0') {
          pbVar6 = pbVar6 + 1;
          cVar5 = '\b';
          bVar3 = *pbVar6 << 1 | (char)*pbVar6 < '\0';
        }
      }
    }
  }
  return;
}


