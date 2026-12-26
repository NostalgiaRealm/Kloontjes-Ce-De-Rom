
/* ==== FUN_100023b0 @ 100023b0 ==== 
 * signature: int __fastcall FUN_100023b0(int * param_1)
 * body: 100023b0-100023e0
 */

int __fastcall FUN_100023b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_8 [8];
  
  iVar3 = *param_1;
  iVar1 = (**(code **)(iVar3 + 0x1c))();
  if (iVar1 == 0x18) {
    piVar2 = (int *)(**(code **)(iVar3 + 0x14))(auStack_8);
    return *piVar2 << 2;
  }
  iVar3 = (**(code **)(iVar3 + 0x20))();
  return iVar3;
}


