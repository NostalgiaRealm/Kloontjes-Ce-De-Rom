
/* ==== FUN_100103d0 @ 100103d0 ==== 
 * signature: undefined4 __cdecl FUN_100103d0(int param_1)
 * body: 100103d0-10010425
 */

undefined4 __cdecl FUN_100103d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x184);
  if (*(int *)(iVar1 + 0x34) != 8) {
    if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
      FUN_10009710(param_1);
    }
    **(undefined1 **)(param_1 + 0x198) = *(undefined1 *)(iVar1 + 0x30);
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 8;
  }
  return 1;
}


