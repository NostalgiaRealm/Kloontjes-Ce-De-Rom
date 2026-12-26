
/* ==== FUN_1001db9b @ 1001db9b ==== 
 * signature: undefined __cdecl FUN_1001db9b(int param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 1001db9b-1001dc6e
 */

void __cdecl FUN_1001db9b(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  byte bVar1;
  
  FUN_1001daf2(param_1);
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  if (param_4 != 0) {
    *(byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) = (byte)param_3;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    bVar1 = (byte)((uint)param_3 >> 8);
    *(byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) = bVar1;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) = ~(byte)param_3;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) = ~bVar1;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  while( true ) {
    if (param_3 == 0) break;
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) = *param_2;
    param_2 = param_2 + 1;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    param_3 = param_3 + -1;
  }
  return;
}


