
/* ==== FUN_10001d40 @ 10001d40 ==== 
 * signature: int __fastcall FUN_10001d40(int param_1)
 * body: 10001d40-10001d6d
 */

int __fastcall FUN_10001d40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = 0;
    while( true ) {
      puVar1 = FindIndex(*(void **)(*(int *)(param_1 + 8) + 0x44),iVar2);
      if (puVar1[2] == param_1) break;
      iVar2 = iVar2 + 1;
    }
    return iVar2 + 1;
  }
  return -1;
}


