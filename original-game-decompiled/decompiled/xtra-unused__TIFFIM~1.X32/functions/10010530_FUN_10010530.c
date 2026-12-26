
/* ==== FUN_10010530 @ 10010530 ==== 
 * signature: undefined4 __cdecl FUN_10010530(int param_1, uint param_2, undefined4 * param_3)
 * body: 10010530-1001067d
 */

undefined4 __cdecl FUN_10010530(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  puVar3 = *(undefined4 **)(param_1 + 0x184);
  if (param_2 < 0x147) {
    if (param_2 == 0x146) {
      puVar3[5] = *param_3;
    }
    else {
      if ((param_2 < 0x124) || (0x125 < param_2)) goto LAB_100105a6;
      puVar3[6] = *param_3;
    }
  }
  else if (param_2 < 0x885d) {
    if (param_2 == 0x885c) {
      puVar3[7] = *param_3;
    }
    else if (param_2 == 0x147) {
      *(short *)(puVar3 + 3) = (short)*param_3;
    }
    else {
      if (param_2 != 0x148) goto LAB_100105a6;
      puVar3[4] = *param_3;
    }
  }
  else {
    if (0x10000 < param_2) {
      if (param_2 == 0x10004) {
        if (*(int *)(param_1 + 8) == 0) {
          puVar3[0x10] = *param_3;
        }
        return 1;
      }
LAB_100105a6:
      uVar4 = (*(code *)puVar3[0xb])(param_1,param_2,param_3);
      return uVar4;
    }
    if (param_2 == 0x10000) {
      *puVar3 = *param_3;
      return 1;
    }
    if (param_2 == 0x885d) {
      FUN_10006940(puVar3 + 8,(char *)*param_3);
    }
    else {
      if (param_2 != 0x885e) goto LAB_100105a6;
      puVar3[9] = *param_3;
    }
  }
  piVar5 = FUN_1000c000(param_1,param_2);
  uVar2 = *(ushort *)(piVar5 + 3);
  piVar5 = FUN_1000c000(param_1,param_2);
  puVar1 = (uint *)((uVar2 >> 3 & 0xfffc) + 0x18 + param_1);
  *puVar1 = *puVar1 | 1 << ((byte)(short)piVar5[3] & 0x1f);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
  return 1;
}


