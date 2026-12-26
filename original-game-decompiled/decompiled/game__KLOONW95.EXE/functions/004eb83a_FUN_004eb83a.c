
/* ==== FUN_004eb83a @ 004eb83a ==== 
 * signature: ushort __stdcall FUN_004eb83a(uint * param_1, int param_2)
 * body: 004eb83a-004eb87d
 */

ushort FUN_004eb83a(uint *param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = (ushort)(param_1 == (uint *)0x0);
  if (uVar2 == 0) {
    iVar1 = FUN_004ebe1f(param_1,param_2,param_2,0);
    uVar2 = (ushort)(param_1 == (uint *)0x0);
    if (iVar1 < 0) {
      uVar2 = (ushort)iVar1;
    }
    if ((uVar2 == 0) && (*(int *)(*param_1 + 0x14) != 0)) {
      FUN_004ebbc5(param_1);
    }
  }
  return uVar2;
}


