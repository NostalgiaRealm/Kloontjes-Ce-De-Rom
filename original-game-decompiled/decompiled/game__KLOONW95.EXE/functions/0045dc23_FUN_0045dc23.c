
/* ==== FUN_0045dc23 @ 0045dc23 ==== 
 * signature: undefined2 __stdcall FUN_0045dc23(undefined4 param_1)
 * body: 0045dc23-0045dc99
 */

undefined2 FUN_0045dc23(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  undefined2 uVar5;
  int aiStackY_20020 [32761];
  int local_20 [6];
  undefined4 *local_8;
  
  uVar3 = 0;
  uVar5 = 0;
  iVar1 = FUN_0041708d(param_1);
  if ((iVar1 != 0) &&
     (local_8 = (undefined4 *)FUN_0041426c((short)param_1), local_8 != (undefined4 *)0x0)) {
    sVar4 = 0;
    FUN_0041775e(iVar1,0xd,local_20,0);
    while (local_20[0] != 0) {
      iVar2 = FUN_0045ce32(local_8,local_20[0],*(int *)(iVar1 + 4));
      if (iVar2 != -1) {
        uVar3 = FUN_00427212((uint)local_8,iVar2);
        uVar3 = uVar3 & 0xffff;
      }
      uVar5 = (undefined2)uVar3;
      sVar4 = sVar4 + 1;
      local_20[0] = local_20[sVar4];
    }
  }
  return uVar5;
}


