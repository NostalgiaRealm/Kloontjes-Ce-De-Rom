
/* ==== FUN_100066f0 @ 100066f0 ==== 
 * signature: undefined __cdecl FUN_100066f0(int param_1)
 * body: 100066f0-10006712
 */

void __cdecl FUN_100066f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x184);
  if (*(char *)(param_1 + 0x4a) != '\0') {
    (**(code **)(*(int *)(param_1 + 0x1ac) + 8))(param_1);
  }
  piVar1 = (int *)(iVar2 + 0xc);
  *piVar1 = *piVar1 + 1;
  return;
}


