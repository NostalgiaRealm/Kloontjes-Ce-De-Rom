
/* ==== FUN_10003070 @ 10003070 ==== 
 * signature: undefined __cdecl FUN_10003070(int param_1)
 * body: 10003070-1000309c
 */

void __cdecl FUN_10003070(int param_1)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,iVar1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(uint *)(param_1 + 0x10) = (-(uint)(*(char *)(param_1 + 0xc) == '\0') & 0xffffff9c) + 200;
  return;
}


