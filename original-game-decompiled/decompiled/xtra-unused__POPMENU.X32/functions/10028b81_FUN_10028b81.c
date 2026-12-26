
/* ==== FUN_10028b81 @ 10028b81 ==== 
 * signature: undefined __stdcall FUN_10028b81(int param_1, int param_2)
 * body: 10028b81-10028c8d
 */

void FUN_10028b81(int param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  
  bVar1 = true;
  while ((*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 0x10) && (bVar1))) {
    if (((*(char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18)) == ';') ||
        ((*(char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18)) == '\r' ||
         (*(char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18)) == '\0')))) ||
       ((*(char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18)) == ']' &&
        (*(short *)(param_1 + 8) != 0)))) {
      bVar1 = false;
    }
    else if ((param_2 == 0) &&
            (*(char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18)) == '[')) {
      bVar1 = false;
    }
    else {
      sVar2 = FUN_10009d60();
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (int)sVar2;
    }
  }
  return;
}


