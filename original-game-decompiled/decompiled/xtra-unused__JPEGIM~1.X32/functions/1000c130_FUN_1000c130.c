
/* ==== FUN_1000c130 @ 1000c130 ==== 
 * signature: undefined __cdecl FUN_1000c130(int * param_1)
 * body: 1000c130-1000c153
 */

void __cdecl FUN_1000c130(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x6b];
  param_1[0x1f] = *(int *)(iVar1 + 0x10);
  FUN_1000c160(param_1,*(int *)(iVar1 + 0x14));
  *(undefined1 *)(iVar1 + 0x1c) = 1;
  return;
}


