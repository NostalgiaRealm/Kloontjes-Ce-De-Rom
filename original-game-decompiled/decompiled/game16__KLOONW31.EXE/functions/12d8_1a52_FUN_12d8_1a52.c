
/* ==== FUN_12d8_1a52 @ 12d8:1a52 ==== 
 * signature: undefined __stdcall16far FUN_12d8_1a52(int param_1, uint param_2, undefined4 * param_3, undefined2 param_4)
 * body: 12d8:1a52-12d8:1ab7
 */

void __stdcall16far FUN_12d8_1a52(int param_1,uint param_2,undefined4 *param_3,undefined2 param_4)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  for (; (int)param_2 <= param_1; param_2 = param_2 + 1) {
    if ((int)param_2 < 0x80) {
      uVar2 = 1;
      uVar4 = 0;
      bVar3 = (byte)param_2 & 0x1f;
      if ((param_2 & 0x1f) != 0) {
        do {
          bVar6 = CARRY2(uVar2,uVar2);
          uVar2 = uVar2 * 2;
          uVar4 = uVar4 * 2 + (uint)bVar6;
          bVar3 = bVar3 - 1;
        } while (bVar3 != 0);
      }
      puVar5 = (uint *)(((int)(param_2 & 0xffe7) >> 3) + (int)param_3);
      puVar1 = puVar5;
      *puVar1 = *puVar1 | uVar2;
      puVar1 = puVar5 + 1;
      *puVar1 = *puVar1 | uVar4;
    }
  }
  return;
}


