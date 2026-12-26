
/* ==== FUN_15c0_4f06 @ 15c0:4f06 ==== 
 * signature: undefined __stdcall16far FUN_15c0_4f06(int * param_1, undefined2 param_2)
 * body: 15c0:4f06-15c0:4f3a;15c0:4f3c-15c0:4f6a
 */

void __stdcall16far FUN_15c0_4f06(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0xb];
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      FUN_15c0_4c9c(*(int *)((int)*(undefined4 *)param_1 + 6),(undefined4 *)param_1,param_2);
      return;
    }
    if (iVar1 != 0xc) {
      return;
    }
    iVar1 = *param_1;
    iVar2 = param_1[1];
    FUN_1010_0bd8(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10),
                  *(int *)(iVar1 + 0xe) + *(int *)(iVar1 + 0x12),(int)*(undefined4 *)(iVar1 + 0xc),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0xc) >> 0x10),
                  (undefined2 *)*(undefined2 **)(param_1 + 4),
                  (int)((ulong)*(undefined2 **)(param_1 + 4) >> 0x10));
  }
  return;
}


