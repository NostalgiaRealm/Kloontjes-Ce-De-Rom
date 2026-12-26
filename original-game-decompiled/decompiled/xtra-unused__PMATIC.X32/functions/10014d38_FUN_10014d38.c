
/* ==== FUN_10014d38 @ 10014d38 ==== 
 * signature: undefined __cdecl FUN_10014d38(uint * param_1)
 * body: 10014d38-10014d5d
 */

void __cdecl FUN_10014d38(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_10014460(param_1);
  puVar2 = (uint *)FUN_100146ab(iVar1 + 1);
  if (puVar2 != (uint *)0x0) {
    FUN_1001802c(puVar2,param_1);
  }
  return;
}


