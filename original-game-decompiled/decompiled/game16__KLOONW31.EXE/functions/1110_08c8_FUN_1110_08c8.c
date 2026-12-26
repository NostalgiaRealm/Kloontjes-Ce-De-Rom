
/* ==== FUN_1110_08c8 @ 1110:08c8 ==== 
 * signature: undefined __stdcall16far FUN_1110_08c8(int param_1, undefined2 param_2)
 * body: 1110:08c8-1110:0962;1110:0964-1110:097e
 */

void __stdcall16far FUN_1110_08c8(int param_1,undefined2 param_2)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int local_a;
  
  uVar6 = 6;
  piVar1 = (int *)(param_1 + 0x515a);
  local_a = param_1 + 0x1038;
  do {
    if ((int)uVar6 < 0x80) {
      uVar2 = 1;
      uVar4 = 0;
      bVar3 = (byte)uVar6 & 0x1f;
      if ((uVar6 & 0x1f) != 0) {
        do {
          bVar7 = CARRY2(uVar2,uVar2);
          uVar2 = uVar2 * 2;
          uVar4 = uVar4 * 2 + (uint)bVar7;
          bVar3 = bVar3 - 1;
        } while (bVar3 != 0);
      }
      iVar5 = ((int)(uVar6 & 0xffe7) >> 3) + param_1;
      bVar7 = (uVar4 & *(uint *)(iVar5 + 0x542c)) != 0 || (uVar2 & *(uint *)(iVar5 + 0x542a)) != 0;
    }
    else {
      bVar7 = false;
    }
    if (bVar7) {
      if ((*(byte *)(local_a + 0x14) & 0x80) == 0) {
        *piVar1 = -0x8000;
      }
      else {
        if (*piVar1 == -0x8000) {
          *(undefined4 *)piVar1 = *(undefined4 *)(local_a + 0xc);
        }
        *(undefined4 *)(local_a + 0xc) = *(undefined4 *)piVar1;
      }
    }
    piVar1 = piVar1 + 2;
    local_a = local_a + 0x18;
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 0x7e);
  return;
}


