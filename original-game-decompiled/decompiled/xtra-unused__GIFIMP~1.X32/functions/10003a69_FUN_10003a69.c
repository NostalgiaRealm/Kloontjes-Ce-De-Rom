
/* ==== FUN_10003a69 @ 10003a69 ==== 
 * signature: int __cdecl FUN_10003a69(int * param_1, int param_2, uint param_3)
 * body: 10003a69-10003b9a
 */

int __cdecl FUN_10003a69(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar4 = param_1[1];
  if (0xffe0 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(undefined4 *)(*param_1 + 0x18) = 1;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = (param_3 - (param_3 & 7)) + 8;
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar8 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)(iVar4 + 0x30 + param_2 * 4);
  puVar5 = (undefined4 *)*puVar3;
  if (puVar5 != (undefined4 *)0x0) {
    do {
      puVar6 = puVar5;
      puVar5 = puVar6;
      if (param_3 <= (uint)puVar6[2]) break;
      puVar5 = (undefined4 *)*puVar6;
      puVar8 = puVar6;
    } while (puVar5 != (undefined4 *)0x0);
    if (puVar5 != (undefined4 *)0x0) goto LAB_10003b84;
  }
  iVar1 = param_3 + 0x10;
  if (puVar8 == (undefined4 *)0x0) {
    uVar7 = *(uint *)(&DAT_1000d808 + param_2 * 4);
  }
  else {
    uVar7 = *(uint *)(&DAT_1000d810 + param_2 * 4);
  }
  if (0xfff0U - iVar1 < uVar7) {
    uVar7 = 0xfff0U - iVar1;
  }
  while( true ) {
    puVar5 = (undefined4 *)FUN_100044a6(param_1,iVar1 + uVar7);
    if (puVar5 != (undefined4 *)0x0) break;
    uVar7 = uVar7 >> 1;
    if (uVar7 < 0x32) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      *(undefined4 *)(*param_1 + 0x18) = 2;
      (**(code **)*param_1)(param_1);
    }
  }
  piVar2 = (int *)(iVar4 + 0x48);
  *piVar2 = *piVar2 + iVar1 + uVar7;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = uVar7 + param_3;
  if (puVar8 == (undefined4 *)0x0) {
    *puVar3 = puVar5;
  }
  else {
    *puVar8 = puVar5;
  }
LAB_10003b84:
  iVar4 = puVar5[1];
  puVar5[1] = iVar4 + param_3;
  puVar5[2] = puVar5[2] - param_3;
  return iVar4 + 0x10 + (int)puVar5;
}


