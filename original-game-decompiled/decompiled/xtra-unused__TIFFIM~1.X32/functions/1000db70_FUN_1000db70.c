
/* ==== FUN_1000db70 @ 1000db70 ==== 
 * signature: undefined4 __cdecl FUN_1000db70(int param_1)
 * body: 1000db70-1000dbbd
 */

undefined4 __cdecl FUN_1000db70(int param_1)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x184);
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  puVar2 = FUN_1000bd10((uint)(*(short *)(param_1 + 0x4a) != 2));
  *(undefined **)(iVar1 + 0x30) = puVar2;
  if (*(undefined2 **)(iVar1 + 0x48) != (undefined2 *)0x0) {
    **(undefined2 **)(iVar1 + 0x48) = (short)*(undefined4 *)(iVar1 + 8);
    *(undefined2 *)(*(int *)(iVar1 + 0x48) + 2) = 0;
  }
  return 1;
}


