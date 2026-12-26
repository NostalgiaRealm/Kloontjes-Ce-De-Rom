
/* ==== FUN_100013e0 @ 100013e0 ==== 
 * signature: uint __fastcall FUN_100013e0(int * param_1)
 * body: 100013e0-10001455
 */

uint __fastcall FUN_100013e0(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  code *pcVar4;
  undefined1 local_8 [8];
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0x800412c3;
  }
  if (DAT_10033180 == 0) {
    return 0x800412c3;
  }
  pcVar4 = FUN_10001000;
  uVar3 = FUN_100058aa(iVar1);
  FUN_1000596a(iVar1,uVar3,(int)pcVar4);
  FUN_10001000(*param_1,local_8,8);
  bVar2 = FUN_10005600(local_8,8);
  return -(uint)((short)CONCAT31(extraout_var,bVar2) == 0) & 0x800412c3;
}


