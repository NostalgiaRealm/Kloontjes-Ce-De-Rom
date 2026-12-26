
/* ==== FUN_10005870 @ 10005870 ==== 
 * signature: int __fastcall FUN_10005870(int param_1)
 * body: 10005870-10005889
 */

int __fastcall FUN_10005870(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 < 0) {
    iVar1 = (*(int *)(param_1 + 0x28) * iVar1) / -100;
  }
  return iVar1;
}


