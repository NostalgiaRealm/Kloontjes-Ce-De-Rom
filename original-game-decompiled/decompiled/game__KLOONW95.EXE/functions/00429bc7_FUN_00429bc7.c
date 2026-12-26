
/* ==== FUN_00429bc7 @ 00429bc7 ==== 
 * signature: undefined4 __stdcall FUN_00429bc7(uint * param_1)
 * body: 00429bc7-00429c34
 */

undefined4 FUN_00429bc7(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  if (*(short *)((int)param_1 + 2) == 0x100) {
    puVar3 = (uint *)&DAT_005231d0;
    puVar4 = param_1;
    do {
      puVar4 = puVar4 + 1;
      if (((*puVar3 ^ *puVar4) & 0xffffff) != 0) {
        return 0;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < &UNK_005231ed);
    iVar2 = 0xf8;
    puVar4 = &DAT_00523200;
    puVar3 = param_1 + 0xf9;
    do {
      if (((*puVar4 ^ *puVar3) & 0xffffff) != 0) {
        return 0;
      }
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x100);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


