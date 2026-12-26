
/* ==== FUN_0045db86 @ 0045db86 ==== 
 * signature: bool __stdcall FUN_0045db86(undefined4 param_1)
 * body: 0045db86-0045dc22
 */

bool FUN_0045db86(undefined4 param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int local_28 [6];
  int local_10;
  undefined4 *local_c;
  short local_6;
  
  bVar1 = true;
  iVar3 = FUN_0041708d(param_1);
  if ((iVar3 != 0) &&
     (local_c = (undefined4 *)FUN_0041426c((short)param_1), local_c != (undefined4 *)0x0)) {
    FUN_0041775e(iVar3,0xd,local_28,0);
    local_6 = 0;
    while (local_28[0] != 0) {
      local_10 = FUN_0045ce32(local_c,local_28[0],*(int *)(iVar3 + 4));
      if ((local_10 != -1) &&
         (iVar4 = FUN_0045d5f5(local_c,local_28[0],*(int *)(iVar3 + 4)), 0 < iVar4)) {
        if (bVar1) {
          bVar2 = FUN_00427267((int)local_c,local_10);
          bVar1 = true;
          if (bVar2 == 0) goto LAB_0045dc02;
        }
        else {
LAB_0045dc02:
          bVar1 = false;
        }
        if (bVar1 == false) {
          return false;
        }
      }
      local_6 = local_6 + 1;
      local_28[0] = local_28[local_6];
    }
  }
  return bVar1;
}


