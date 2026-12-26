
/* ==== FUN_0042199c @ 0042199c ==== 
 * signature: int __stdcall FUN_0042199c(int * param_1)
 * body: 0042199c-004219cd
 */

int FUN_0042199c(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)param_1 + 10);
  if (puVar1[2] == 0) {
    iVar2 = FUN_0044c9bf(*(int **)(*param_1 + 0x18),*puVar1,puVar1[1]);
  }
  else {
    iVar2 = FUN_0044c9dd(*(int **)(*param_1 + 0x18),*puVar1,puVar1[1]);
  }
  if (iVar2 == -0x7ffbf830) {
    iVar2 = -0x7ffbf82b;
  }
  return iVar2;
}


