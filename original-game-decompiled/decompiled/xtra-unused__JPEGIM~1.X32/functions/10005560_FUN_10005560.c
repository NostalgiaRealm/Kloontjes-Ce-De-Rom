
/* ==== FUN_10005560 @ 10005560 ==== 
 * signature: int __cdecl FUN_10005560(int * param_1, int param_2, uint param_3)
 * body: 10005560-10005680
 */

int __cdecl FUN_10005560(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *local_c;
  
  iVar5 = param_1[1];
  if (0xffe0 < param_3) {
    FUN_10005690(param_1,1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = (param_3 - (param_3 & 7)) + 8;
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = param_2 * 4;
  local_c = (undefined4 *)0x0;
  puVar4 = (undefined4 *)(iVar3 + 0x30 + iVar5);
  puVar7 = (undefined4 *)*puVar4;
  if (puVar7 != (undefined4 *)0x0) {
    do {
      puVar6 = puVar7;
      puVar7 = puVar6;
      if (param_3 <= (uint)puVar6[2]) break;
      puVar7 = (undefined4 *)*puVar6;
      local_c = puVar6;
    } while (puVar7 != (undefined4 *)0x0);
    if (puVar7 != (undefined4 *)0x0) goto LAB_10005668;
  }
  iVar1 = param_3 + 0x10;
  if (local_c == (undefined4 *)0x0) {
    uVar8 = *(uint *)(&DAT_100135c8 + iVar3);
  }
  else {
    uVar8 = *(uint *)(&DAT_100135d0 + iVar3);
  }
  if (0xfff0U - iVar1 < uVar8) {
    uVar8 = 0xfff0U - iVar1;
  }
  while (puVar7 = (undefined4 *)FUN_100067e0(param_1,iVar1 + uVar8), puVar7 == (undefined4 *)0x0) {
    uVar8 = uVar8 >> 1;
    if (uVar8 < 0x32) {
      FUN_10005690(param_1,2);
    }
  }
  piVar2 = (int *)(iVar5 + 0x48);
  *piVar2 = *piVar2 + iVar1 + uVar8;
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = uVar8 + param_3;
  if (local_c == (undefined4 *)0x0) {
    local_c = puVar4;
  }
  *local_c = puVar7;
LAB_10005668:
  iVar5 = puVar7[1];
  puVar7[1] = iVar5 + param_3;
  puVar7[2] = puVar7[2] - param_3;
  return iVar5 + 0x10 + (int)puVar7;
}


