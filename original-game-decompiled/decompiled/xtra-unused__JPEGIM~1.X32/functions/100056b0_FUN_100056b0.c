
/* ==== FUN_100056b0 @ 100056b0 ==== 
 * signature: undefined4 * __cdecl FUN_100056b0(int * param_1, int param_2, uint param_3)
 * body: 100056b0-1000574e
 */

undefined4 * __cdecl FUN_100056b0(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_1[1];
  if (0xffe0 < param_3) {
    FUN_10005690(param_1,3);
  }
  if ((param_3 & 7) != 0) {
    param_3 = (param_3 - (param_3 & 7)) + 8;
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = (undefined4 *)FUN_10006800(param_1,param_3 + 0x10);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_10005690(param_1,4);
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


