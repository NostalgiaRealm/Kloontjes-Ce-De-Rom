
/* ==== FUN_12f8_00e8 @ 12f8:00e8 ==== 
 * signature: undefined __stdcall16far FUN_12f8_00e8(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 12f8:00e8-12f8:01cf
 */

void __stdcall16far FUN_12f8_00e8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_4;
  
  iVar2 = param_3 * 5;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_4 != 0) {
    *(undefined4 *)((int)param_1 + iVar2) = *(undefined4 *)(param_3 * 0x14 + (int)param_2);
    uVar3 = 0;
    *(undefined1 *)((int)param_1 + iVar2 + 4) = 0;
    *(undefined1 *)((int)param_1 + iVar2 + 5) = 0;
    do {
      if ((*(byte *)((int)param_1 + iVar2 + uVar3) & 0x80) != 0) {
        pbVar1 = (byte *)((int)param_1 + iVar2 + 4);
        *pbVar1 = *pbVar1 | '\x10' << ((byte)uVar3 & 0x1f);
        pbVar1 = (byte *)((int)param_1 + iVar2 + uVar3);
        *pbVar1 = *pbVar1 & 0x7f;
      }
      if (*(char *)((int)param_1 + iVar2 + uVar3) == '\0') {
        pbVar1 = (byte *)((int)param_1 + iVar2 + 4);
        *pbVar1 = *pbVar1 | '\x01' << ((byte)uVar3 & 0x1f);
        *(undefined1 *)((int)param_1 + iVar2 + uVar3) = 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    return;
  }
  uVar4 = 0;
  uVar3 = (uint)*(char *)((int)param_1 + iVar2 + 4);
  local_4 = iVar2;
  do {
    *(undefined1 *)((int)&local_a + uVar4) = *(undefined1 *)((int)param_1 + uVar4 + iVar2);
    if ((uVar3 & 1 << ((byte)uVar4 & 0x1f)) != 0) {
      *(undefined1 *)((int)&local_a + uVar4) = 0;
    }
    if ((uVar3 & 0x10 << ((byte)uVar4 & 0x1f)) != 0) {
      *(byte *)((int)&local_a + uVar4) = *(byte *)((int)&local_a + uVar4) | 0x80;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  *(undefined4 *)(param_3 * 0x14 + (int)param_2) = local_a;
  return;
}


