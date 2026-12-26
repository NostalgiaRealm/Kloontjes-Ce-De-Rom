
/* ==== FUN_1520_01c4 @ 1520:01c4 ==== 
 * signature: undefined __stdcall16far FUN_1520_01c4(int * param_1, undefined2 param_2)
 * body: 1520:01c4-1520:0214
 */

void __stdcall16far FUN_1520_01c4(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar1 = (int)DAT_1628_2592;
  if (*(int *)(iVar1 + 4) == *param_1) {
    *param_1 = 0;
    return;
  }
  if ((*(char *)(iVar1 + 0x56) != '\0') && (*(int *)(iVar1 + 0x58) == *param_1)) {
    *param_1 = 0;
    uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    param_1[1] = param_1[1] +
                 (*(int *)((int)DAT_1628_2592 + 0x5a) - *(int *)((int)DAT_1628_2592 + 0x5c));
  }
  return;
}


