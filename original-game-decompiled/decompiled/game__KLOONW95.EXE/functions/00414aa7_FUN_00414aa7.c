
/* ==== FUN_00414aa7 @ 00414aa7 ==== 
 * signature: int __stdcall FUN_00414aa7(int param_1, short param_2)
 * body: 00414aa7-00414b15
 */

int FUN_00414aa7(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int aiStackY_20020 [32761];
  int local_20 [6];
  undefined4 *local_8;
  
  iVar4 = 0;
  if (param_1 != 0) {
    FUN_0041775e(param_1,0xd,local_20,0);
    local_8 = (undefined4 *)FUN_0041426c(param_2);
    if ((local_8 != (undefined4 *)0x0) && (iVar1 = *(int *)(param_1 + 4), 0 < iVar1)) {
      sVar3 = 0;
      while (local_20[0] != 0) {
        if (local_20[0] != 0x6564694d) {
          iVar2 = FUN_0045d5f5(local_8,local_20[0],iVar1);
          iVar4 = iVar4 + iVar2;
        }
        sVar3 = sVar3 + 1;
        local_20[0] = local_20[sVar3];
      }
      return iVar4;
    }
  }
  return 0;
}


