
/* ==== FUN_1001a55d @ 1001a55d ==== 
 * signature: undefined __cdecl FUN_1001a55d(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 1001a55d-1001a69b
 */

void __cdecl
FUN_1001a55d(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if (*(int *)(param_2 + 0x28) <= *(int *)(param_2 + 0x24)) {
      if (*(int *)(param_2 + 0x2c) == 0) {
        *(undefined4 *)(param_2 + 0x28) = 0x10;
        *(undefined4 *)(param_2 + 0x24) = 0;
        pvVar3 = FUN_1000fc25(param_1,*(int *)(param_2 + 0x28) << 4);
        *(void **)(param_2 + 0x2c) = pvVar3;
      }
      else {
        iVar1 = *(int *)(param_2 + 0x28);
        *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x24) + 0x10;
        pvVar3 = *(void **)(param_2 + 0x2c);
        pvVar2 = FUN_1000fc25(param_1,*(int *)(param_2 + 0x28) << 4);
        *(void **)(param_2 + 0x2c) = pvVar2;
        FID_conflict__memcpy(*(void **)(param_2 + 0x2c),pvVar3,iVar1 << 4);
        FUN_1000fc80((int)param_1,pvVar3);
      }
    }
    *(undefined4 *)(*(int *)(param_2 + 0x24) * 0x10 + 4 + *(int *)(param_2 + 0x2c)) = param_3;
    *(undefined4 *)(*(int *)(param_2 + 0x24) * 0x10 + 8 + *(int *)(param_2 + 0x2c)) = param_4;
    *(undefined4 *)(*(int *)(param_2 + 0x24) * 0x10 + 0xc + *(int *)(param_2 + 0x2c)) = param_5;
    *(undefined4 *)(*(int *)(param_2 + 0x24) * 0x10 + *(int *)(param_2 + 0x2c)) = param_6;
    *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + 1;
  }
  return;
}


