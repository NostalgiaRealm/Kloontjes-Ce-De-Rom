
/* ==== FUN_10003c53 @ 10003c53 ==== 
 * signature: int __cdecl FUN_10003c53(int * param_1, int param_2, uint param_3, uint param_4)
 * body: 10003c53-10003cf2
 */

int __cdecl FUN_10003c53(int *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar1 = (uint)(0xffe0 / (ulonglong)param_3);
  iVar2 = param_1[1];
  if (uVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    (**(code **)*param_1)(param_1);
  }
  if ((int)param_4 <= (int)uVar1) {
    uVar1 = param_4;
  }
  *(uint *)(iVar2 + 0x4c) = uVar1;
  uVar6 = 0;
  iVar2 = FUN_10003a69(param_1,param_2,param_4 << 2);
  if (param_4 != 0) {
    do {
      uVar3 = param_4 - uVar6;
      if (uVar1 <= param_4 - uVar6) {
        uVar3 = uVar1;
      }
      puVar4 = FUN_10003b9b(param_1,param_2,param_3 * uVar3);
      if (uVar3 != 0) {
        puVar5 = (undefined4 *)(iVar2 + uVar6 * 4);
        uVar6 = uVar6 + uVar3;
        uVar1 = uVar3;
        do {
          *puVar5 = puVar4;
          puVar5 = puVar5 + 1;
          puVar4 = (undefined4 *)((int)puVar4 + param_3);
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      uVar1 = uVar3;
    } while (uVar6 < param_4);
  }
  return iVar2;
}


