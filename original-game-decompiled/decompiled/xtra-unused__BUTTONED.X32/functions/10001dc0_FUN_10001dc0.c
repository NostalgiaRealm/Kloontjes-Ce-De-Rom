
/* ==== FUN_10001dc0 @ 10001dc0 ==== 
 * signature: uint __fastcall FUN_10001dc0(int * param_1)
 * body: 10001dc0-10001de9
 */

uint __fastcall FUN_10001dc0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  uVar1 = (**(code **)(iVar2 + 0x20))();
  iVar2 = (**(code **)(iVar2 + 0x1c))();
  if (iVar2 == 2) {
    uVar1 = uVar1 * 2;
  }
  if ((uVar1 & 3) != 0) {
    uVar1 = (uVar1 - (uVar1 & 3)) + 4;
  }
  return uVar1;
}


