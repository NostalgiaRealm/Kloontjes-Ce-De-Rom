
/* ==== FUN_15c0_f526 @ 15c0:f526 ==== 
 * signature: undefined __stdcall16far FUN_15c0_f526(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 15c0:f526-15c0:f583
 */

void __stdcall16far
FUN_15c0_f526(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  if (**(long **)param_3 < 0x20) {
    FUN_1120_06c4(0x20,param_3,param_4);
  }
  uVar2 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar1 = (int)*(undefined4 *)param_3;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 0x16) = 0;
  *(undefined2 *)(iVar1 + 0x14) = 0;
  *(undefined2 *)(iVar1 + 0x1a) = 0;
  *(undefined2 *)(iVar1 + 0x18) = 0;
  *(undefined2 *)(iVar1 + 0x1e) = 0;
  *(undefined2 *)(iVar1 + 0x1c) = 0;
  return;
}


