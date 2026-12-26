
/* ==== FUN_00429c35 @ 00429c35 ==== 
 * signature: undefined4 __stdcall FUN_00429c35(uint * param_1)
 * body: 00429c35-00429ca3
 */

undefined4 FUN_00429c35(uint *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  
  if (*(short *)((int)param_1 + 2) == 0x100) {
    puVar3 = &DAT_00536670;
    puVar2 = param_1;
    do {
      puVar2 = puVar2 + 1;
      if (((*puVar3 ^ *puVar2) & 0xffffff) != 0) {
        return 0;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < &DAT_00536695);
    iVar4 = 0xf6;
    puVar2 = (uint *)&DAT_00536698;
    puVar3 = param_1 + 0xf7;
    do {
      if (((*puVar2 ^ *puVar3) & 0xffffff) != 0) {
        return 0;
      }
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x100);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


