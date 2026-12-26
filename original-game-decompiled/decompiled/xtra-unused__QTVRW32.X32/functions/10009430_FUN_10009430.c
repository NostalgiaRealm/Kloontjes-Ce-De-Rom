
/* ==== FUN_10009430 @ 10009430 ==== 
 * signature: undefined4 __fastcall FUN_10009430(int param_1)
 * body: 10009430-100094b6
 */

undefined4 __fastcall FUN_10009430(int param_1)

{
  undefined2 *puVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(param_1);
      if ((iVar3 == 1) && (*(int *)(param_1 + 0x24) == 0x6776616e)) {
        puVar1 = (undefined2 *)(param_1 + 0x6c);
        *puVar1 = *(undefined2 *)(param_1 + 0x20);
        iVar3 = FUN_1000b59c();
        if (iVar3 != 0) {
          FUN_10006a00(puVar1);
          *puVar1 = *(undefined2 *)(param_1 + 0x20);
          return 0;
        }
        uVar4 = 1;
      }
      return uVar4;
    }
  }
  return 0;
}


