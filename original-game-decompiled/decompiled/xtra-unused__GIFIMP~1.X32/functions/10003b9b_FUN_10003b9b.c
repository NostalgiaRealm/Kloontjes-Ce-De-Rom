
/* ==== FUN_10003b9b @ 10003b9b ==== 
 * signature: undefined4 * __cdecl FUN_10003b9b(int * param_1, int param_2, uint param_3)
 * body: 10003b9b-10003c52
 */

undefined4 * __cdecl FUN_10003b9b(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_1[1];
  if (0xffe0 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(undefined4 *)(*param_1 + 0x18) = 3;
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
  puVar4 = (undefined4 *)FUN_100044c0(param_1,param_3 + 0x10);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  piVar1 = (int *)(iVar3 + 0x48);
  *piVar1 = *piVar1 + param_3 + 0x10;
  puVar2 = (undefined4 *)(iVar3 + 0x38 + param_2 * 4);
  *puVar4 = *puVar2;
  puVar4[1] = param_3;
  puVar4[2] = 0;
  *puVar2 = puVar4;
  return puVar4 + 4;
}


