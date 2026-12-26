
/* ==== FUN_10016d5f @ 10016d5f ==== 
 * signature: undefined __cdecl FUN_10016d5f(int param_1)
 * body: 10016d5f-10016dbc
 */

void __cdecl FUN_10016d5f(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  iVar1 = FUN_10002ca0(param_1);
  for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
    iVar2 = FUN_1002f3f0((int)*(char *)(local_c + param_1));
    *(char *)(local_c + param_1) = (char)iVar2;
  }
  return;
}


