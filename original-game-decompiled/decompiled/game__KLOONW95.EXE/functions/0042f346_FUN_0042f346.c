
/* ==== FUN_0042f346 @ 0042f346 ==== 
 * signature: undefined __stdcall FUN_0042f346(int param_1, short param_2, short param_3)
 * body: 0042f346-0042f38b
 */

void FUN_0042f346(int param_1,short param_2,short param_3)

{
  uint *puVar1;
  short sVar2;
  
  puVar1 = (uint *)FUN_0042e969(param_1);
  if (param_2 <= param_3) {
    sVar2 = (param_3 - param_2) + 1;
    do {
      FUN_0042f2eb(puVar1);
      puVar1 = (uint *)((int)puVar1 + (short)(*(byte *)((int)puVar1 + 0xd) + 1 & 0xfffe) + 0xe);
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  return;
}


