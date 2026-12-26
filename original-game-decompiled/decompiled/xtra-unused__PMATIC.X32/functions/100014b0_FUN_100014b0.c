
/* ==== FUN_100014b0 @ 100014b0 ==== 
 * signature: undefined __fastcall FUN_100014b0(int param_1)
 * body: 100014b0-100014cb
 */

void __fastcall FUN_100014b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_10001490(param_1);
  iVar1 = *(int *)(iVar2 + 0x18);
  while ((iVar1 != 0 && (iVar2 = *(int *)(iVar2 + 0x1c), iVar2 != 0))) {
    iVar1 = *(int *)(iVar2 + 0x18);
  }
  return;
}


