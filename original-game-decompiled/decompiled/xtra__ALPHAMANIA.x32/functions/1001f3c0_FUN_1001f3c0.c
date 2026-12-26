
/* ==== FUN_1001f3c0 @ 1001f3c0 ==== 
 * signature: uint __fastcall FUN_1001f3c0(int param_1)
 * body: 1001f3c0-1001f3f8
 */

uint __fastcall FUN_1001f3c0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_4 [4];
  
  piVar2 = *(int **)(param_1 + 0x84);
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,local_4);
  if (iVar1 != 0) {
    return 1;
  }
  return (uint)piVar2 & 1;
}


