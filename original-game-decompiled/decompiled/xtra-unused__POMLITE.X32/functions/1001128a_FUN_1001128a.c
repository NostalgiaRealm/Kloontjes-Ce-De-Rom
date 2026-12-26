
/* ==== FUN_1001128a @ 1001128a ==== 
 * signature: undefined4 __cdecl FUN_1001128a(undefined4 param_1, int * param_2)
 * body: 1001128a-100112d4
 */

undefined4 __cdecl FUN_1001128a(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x40) == 0) {
    iVar1 = ((int)(param_2 + -0x400b09e) >> 5) + 0x1a;
    FUN_1000dd08(iVar1);
    uVar2 = FUN_100112d5(param_2);
    FUN_1000dd70(iVar1);
  }
  else {
    param_2[3] = 0;
  }
  return uVar2;
}


