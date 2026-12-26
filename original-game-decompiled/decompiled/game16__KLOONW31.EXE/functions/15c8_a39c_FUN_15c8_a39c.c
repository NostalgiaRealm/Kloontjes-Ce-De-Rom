
/* ==== FUN_15c8_a39c @ 15c8:a39c ==== 
 * signature: undefined __stdcall16far FUN_15c8_a39c(int * param_1, undefined2 param_2)
 * body: 15c8:a39c-15c8:a3e8;15c8:a3ea-15c8:a482
 */

void __stdcall16far FUN_15c8_a39c(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_11c8_00e8(*(undefined4 *)(param_1 + 2));
  iVar1 = param_1[4];
  param_1[4] = 0x10;
  FUN_15c8_aafc((int *)CONCAT22(param_2,param_1));
  param_1[4] = iVar1;
  if (*(long *)((int)*(undefined4 *)param_1 + 0x18) == 0) {
    if (*(long *)((int)*(undefined4 *)param_1 + 0x28) != 0) {
      FUN_1068_03a2(1,(long *)((int)*(undefined4 *)param_1 + 0x28),
                    (int)((ulong)*(undefined4 *)param_1 >> 0x10));
    }
  }
  else {
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x18);
    FUN_1450_2f30((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  }
  if (*(long *)((int)*(undefined4 *)param_1 + 0x18) != 0) {
    FUN_1450_2aba((undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x18));
    *(undefined4 *)((int)*(undefined4 *)param_1 + 0x18) = 0;
  }
  if (*(long *)((int)*(undefined4 *)param_1 + 0x1c) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x1c);
    FUN_1450_2a14((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    *(undefined4 *)((int)*(undefined4 *)param_1 + 0x1c) = 0;
  }
  *(undefined4 *)((int)*(undefined4 *)param_1 + 0x14) = 0;
  FUN_1050_1856((int *)CONCAT22(param_2,param_1));
  return;
}


