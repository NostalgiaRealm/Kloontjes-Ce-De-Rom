
/* ==== FUN_12d8_0fc0 @ 12d8:0fc0 ==== 
 * signature: undefined __stdcall16far FUN_12d8_0fc0(int param_1, undefined2 param_2)
 * body: 12d8:0fc0-12d8:102b
 */

void __stdcall16far FUN_12d8_0fc0(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  long *plVar3;
  
  puVar1 = (undefined4 *)*(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 6);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    plVar3 = (long *)*(undefined4 *)((int)*puVar1 + 0xe);
    FUN_1080_0d48((long *)plVar3,(int)((ulong)plVar3 >> 0x10));
    plVar3 = (long *)*(undefined4 *)((int)*puVar1 + 0x12);
    FUN_1080_0d48((long *)plVar3,(int)((ulong)plVar3 >> 0x10));
    plVar3 = (long *)*(undefined4 *)((int)*puVar1 + 10);
    FUN_1080_0d48((long *)plVar3,(int)((ulong)plVar3 >> 0x10));
    FUN_1058_0774((long *)*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


