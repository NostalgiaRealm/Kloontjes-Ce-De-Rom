
/* ==== FUN_1610_1fbc @ 1610:1fbc ==== 
 * signature: undefined1 __stdcall16far FUN_1610_1fbc(int param_1, int param_2, undefined4 param_3)
 * body: 1610:1fbc-1610:1ff6
 */

undefined1 __stdcall16far FUN_1610_1fbc(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 local_7;
  
  local_7 = 0;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  piVar1 = (int *)*(int *)((int)param_3 + param_2 * 0x14 + 0x552e);
  iVar2 = *(int *)((int)param_3 + param_2 * 0x14 + 0x5530);
  if (iVar2 != 0 || piVar1 != (int *)0x0) {
    uVar3 = FUN_1610_1e9c(param_2,param_1,(int *)CONCAT22(iVar2,piVar1));
    local_7 = (undefined1)uVar3;
  }
  return local_7;
}


