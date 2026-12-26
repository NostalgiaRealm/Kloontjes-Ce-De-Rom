
/* ==== FUN_10016d01 @ 10016d01 ==== 
 * signature: undefined __cdecl FUN_10016d01(int param_1)
 * body: 10016d01-10016d5e
 */

void __cdecl FUN_10016d01(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  iVar1 = FUN_10002ca0(param_1);
  for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
    iVar2 = FUN_1002f2b0((int)*(char *)(local_c + param_1));
    *(char *)(local_c + param_1) = (char)iVar2;
  }
  return;
}


