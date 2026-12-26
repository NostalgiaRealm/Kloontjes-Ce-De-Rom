
/* ==== FUN_10009340 @ 10009340 ==== 
 * signature: undefined4 __fastcall FUN_10009340(int param_1)
 * body: 10009340-1000942b
 */

undefined4 __fastcall FUN_10009340(int param_1)

{
  undefined2 *puVar1;
  BOOL BVar2;
  int iVar3;
  undefined2 local_4c [38];
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(param_1);
      if (iVar3 != 1) {
        *(undefined4 *)(param_1 + 0x8c) = 1;
        return 0;
      }
      if (*(int *)(param_1 + 0x8c) != 0) {
        return 1;
      }
      puVar1 = (undefined2 *)(param_1 + 0x20);
      local_4c[0] = *puVar1;
      iVar3 = FUN_10006eb0(param_1);
      if (iVar3 != 0) {
        FUN_10006a30(puVar1,local_4c);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        if (*(int *)(param_1 + 0x24) == 0x6776616e) {
          FUN_10009430(param_1);
        }
        return 1;
      }
      FUN_100069b0(puVar1);
      *puVar1 = local_4c[0];
      return 0;
    }
  }
  return 0;
}


