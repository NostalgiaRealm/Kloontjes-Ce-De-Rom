
/* ==== FUN_1510_001a @ 1510:001a ==== 
 * signature: undefined __stdcall16far FUN_1510_001a(char param_1, long param_2)
 * body: 1510:001a-1510:0056;1510:0058-1510:0067
 */

void __stdcall16far FUN_1510_001a(char param_1,long param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (0 < param_2) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbce2 >> 0x10);
    iVar4 = (int)*(undefined4 *)*(undefined4 *)0xbce2;
    puVar2 = (undefined4 *)*(undefined2 *)((int)param_2 * 0x16 + iVar4 + 8);
    uVar5 = *(undefined2 *)((int)param_2 * 0x16 + iVar4 + 10);
    if (param_1 != '\0') {
      uVar3 = *puVar2;
      pbVar1 = (byte *)((int)uVar3 + 0x26);
      *pbVar1 = *pbVar1 | 0x20;
      return;
    }
    uVar3 = *puVar2;
    pbVar1 = (byte *)((int)uVar3 + 0x26);
    *pbVar1 = *pbVar1 & 0xdf;
  }
  return;
}


