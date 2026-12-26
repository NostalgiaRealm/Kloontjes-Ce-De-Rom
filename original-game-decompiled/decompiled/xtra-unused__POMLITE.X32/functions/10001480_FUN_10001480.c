
/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: undefined __fastcall FUN_10001480(int param_1)
 * body: 10001480-1000149b
 */

void __fastcall FUN_10001480(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_10001460(param_1);
  iVar1 = *(int *)(iVar2 + 0x18);
  while ((iVar1 != 0 && (iVar2 = *(int *)(iVar2 + 0x1c), iVar2 != 0))) {
    iVar1 = *(int *)(iVar2 + 0x18);
  }
  return;
}


