
/* ==== FUN_00413c70 @ 00413c70 ==== 
 * signature: int __stdcall FUN_00413c70(int param_1)
 * body: 00413c70-00413c9f
 */

int FUN_00413c70(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0040fc23(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    iVar2 = FUN_0044241f(param_1);
  }
  else if (uVar1 == 1) {
    iVar2 = FUN_00441901(param_1);
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


