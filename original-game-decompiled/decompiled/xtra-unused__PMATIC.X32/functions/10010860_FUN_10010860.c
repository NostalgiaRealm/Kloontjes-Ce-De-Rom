
/* ==== FUN_10010860 @ 10010860 ==== 
 * signature: int __fastcall FUN_10010860(int * param_1)
 * body: 10010860-10010887
 */

int __fastcall FUN_10010860(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_8 [8];
  
  iVar2 = *param_1;
  iVar1 = (**(code **)(iVar2 + 0x18))(local_8);
  iVar1 = *(int *)(iVar1 + 4);
  iVar2 = (**(code **)(iVar2 + 0x24))();
  return iVar1 * iVar2;
}


