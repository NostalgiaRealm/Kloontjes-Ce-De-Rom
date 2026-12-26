
/* ==== FUN_10026947 @ 10026947 ==== 
 * signature: undefined __fastcall FUN_10026947(int param_1)
 * body: 10026947-10026974
 */

void __fastcall FUN_10026947(int param_1)

{
  int iVar1;
  
  FUN_1001b49b((void *)(param_1 + 0x40),0,-1);
  iVar1 = *(int *)(param_1 + 0x58);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x54) == iVar1)) {
    FUN_10021fea((int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}


